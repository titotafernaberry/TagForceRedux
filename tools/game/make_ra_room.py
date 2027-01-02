"""Compile a Ra interior mesh, materials and walking grid to a field archive."""

import argparse
from pathlib import Path
import struct

import ehp
from ra_materials import MATERIAL_KIND, gim, texture_coordinates


TRIANGLES = 3
COLOR_8888_POSITION_FLOAT = 0x19C
UV_FLOAT = 3
INVALID_INDEX = 0xFFFFFFFF


# The movable leaves are drawn by libfield. Keep the other students' doors
# and furniture in the static mesh.
DOOR_LEAVES = {
    'quarto_ra': ('Porta_aberta', 'Painel_da_porta', 'Rebaixo_da_porta', 'Macaneta'),
    'ra_lounge': ('Porta_do_corredor', 'Almofada_da_porta', 'Rebaixo_da_porta', 'Vidro_da_porta_',
                  'Macaneta_corredor', 'Porta_externa_aberta', 'Moldura_porta_aberta',
                  'Painel_porta_aberta', 'Vidro_porta_aberta_', 'Macaneta_entrada'),
    'ra_bedroom_hall': ('Quarto_Alexis_folha', 'Quarto_Alexis_moldura_painel', 'Quarto_Alexis_rebaixo',
                       'Quarto_Alexis_macaneta', 'Quarto_Alexis_placa_dourada', 'Refeitorio_folha',
                       'Refeitorio_rebaixo', 'Refeitorio_painel', 'Refeitorio_divisa',
                       'Refeitorio_puxador_', 'Moldura_vidro_refeitorio_', 'Vidro_refeitorio_',
                       'Reflexo_vidro_refeitorio_'),
    'ra_dining': ('Porta_dupla_aberta',),
}
# Bounds in OBJ coordinates, before the map origin is applied.
DOOR_CUTOUTS = {
    'ra_lounge': {
        'Parede_do_corredor': (0, -.60, .62, 2.01),
        'Batente_do_corredor': (0, -.60, .62, 2.01),
    },
    'ra_bedroom_hall': {
        'Parede_do_refeitorio': (0, -.69, .69, 2.02),
        'Refeitorio_batente': (0, -.69, .69, 2.02),
        'Parede_dos_quartos_esquerda': (2, 3.04, 3.96, 2.05),
        'Lambril_esquerda': (2, 3.04, 3.96, 2.05),
        'Friso_esquerda': (2, 3.04, 3.96, 2.05),
        'Quarto_Alexis_batente': (2, 3.04, 3.96, 2.05),
    },
}


# Closed volumes behind the holes in the cutaway walls. They give the open
# doors a dark threshold while the adjoining room is loaded.
DOOR_RECESSES = {
    'ra_lounge': {'Parede_do_corredor': (2, -3.24, -3.59)},
    'ra_bedroom_hall': {
        'Parede_do_refeitorio': (2, -6.74, -7.06),
        'Parede_dos_quartos_esquerda': (0, -1.99, -2.32),
    },
}


def _recess_triangles(cutout, recess):
    lateral, start, end, height = cutout
    depth, mouth, back = recess
    for sides, along in [
        ((start - .06, end + .06), (back - .04, back)),
        ((start - .05, start + .025), (back, mouth)),
        ((end - .025, end + .05), (back, mouth)),
    ]:
        lo, hi = [0.0, 0.0, 0.0], [0.0, height, 0.0]
        lo[lateral], hi[lateral] = sides
        lo[depth], hi[depth] = along
        for face in _box_triangles(lo, hi):
            yield 'recess', (.15, .13, .105), face
    lo, hi = [0.0, -.025, 0.0], [0.0, .016, 0.0]
    lo[lateral], hi[lateral] = start - .045, end + .045
    lo[depth], hi[depth] = back, mouth + .02
    for face in _box_triangles(lo, hi):
        yield 'recess', (.22, .17, .105), face


def _box_triangles(lo, hi):
    x0, y0, z0 = lo
    x1, y1, z1 = hi
    corners = ((x0, y0, z0), (x1, y0, z0), (x1, y0, z1), (x0, y0, z1),
               (x0, y1, z0), (x1, y1, z0), (x1, y1, z1), (x0, y1, z1))
    for a, b, c, d in ((0, 1, 2, 3), (4, 7, 6, 5), (0, 4, 5, 1),
                       (1, 5, 6, 2), (2, 6, 7, 3), (3, 7, 4, 0)):
        yield corners[a], corners[b], corners[c]
        yield corners[a], corners[c], corners[d]


def _cutout_triangles(triangles, cutout):
    axis, start, end, height = cutout
    points = [point for _, _, triangle in triangles for point in triangle]
    low = [min(point[i] for point in points) for i in range(3)]
    high = [max(point[i] for point in points) for i in range(3)]
    material, diffuse, _ = triangles[0]
    # Left jamb, right jamb and lintel. On a low trim only the two sides remain.
    bounds = [(low[axis], start, low[1]), (end, high[axis], low[1]),
              (start, end, max(height, low[1]))]
    for begin, finish, floor in bounds:
        lower, upper = low.copy(), high.copy()
        lower[axis], upper[axis], lower[1] = max(low[axis], begin), min(high[axis], finish), floor
        if all(a < b for a, b in zip(lower, upper)):
            for face in _box_triangles(lower, upper):
                yield material, diffuse, face


# Compress the tall cutaway walls and their doors around ground level.
# Furniture with an appropriate seat or work height keeps more of its height.
ROOM_HEIGHT = {
    'ra_bedroom_hall': 76,
    'ra_lounge': 80,
    'ra_dining': 88,
    'quarto_ra': 93,
}
OBJECT_HEIGHT = {
    'ra_lounge': (
        (('Sofa_', 'Poltrona_', 'Mesa_', 'Revista_', 'Capa_'), 93),
        (('Aparador_', 'Livro_aparador'), 87),
    ),
    'ra_dining': ((('Mesa_',), 96),),
    'quarto_ra': (
        (('Armario_azul_', 'Painel_azul_do_armario', 'Puxador_do_armario'), 84),
        (('Moldura_da_TV', 'Tela_da_TV', 'Filete_da_TV', 'Led_da_TV'), 86),
    ),
}
TV_PARTS = ('Moldura_da_TV', 'Tela_da_TV', 'Filete_da_TV', 'Led_da_TV')


def _scale_object(stem, label, faces):
    height = ROOM_HEIGHT.get(stem, 100)
    for prefixes, percent in OBJECT_HEIGHT.get(stem, ()):
        if label.startswith(prefixes):
            height = percent
            break
    scale_y = height / 100
    scale_x = .87 if stem == 'quarto_ra' and label in TV_PARTS else 1.0
    centre_x = -1.065  # Shared centre of the frame, panel, trim and LED.
    for material, diffuse, triangle in faces:
        yield material, diffuse, tuple(
            (centre_x + (x - centre_x) * scale_x if scale_x != 1.0 else x, y * scale_y, z)
            for x, y, z in triangle
        )


def mesh(path, animated):
    """Read the exported positions and triangulate the static room surfaces."""
    vertices, objects, materials = [], {}, {}
    current = None
    label = ''
    for line in path.with_suffix('.mtl').read_text().splitlines():
        parts = line.split()
        if parts and parts[0] == 'newmtl':
            current = parts[1]
        elif parts and parts[0] == 'Kd':
            materials[current] = tuple(float(channel) for channel in parts[1:4])
    for line in path.read_text().splitlines():
        parts = line.split()
        if not parts:
            continue
        if parts[0] == 'o':
            label = parts[1]
        elif parts[0] == 'v':
            vertices.append(tuple(float(axis) for axis in parts[1:4]))
        elif parts[0] == 'usemtl':
            current = parts[1]
        elif parts[0] == 'f':
            polygon = [vertices[int(index.split('/')[0]) - 1] for index in parts[1:]]
            faces = objects.setdefault(label, [])
            for i in range(1, len(polygon) - 1):
                faces.append((current, materials[current], (polygon[0], polygon[i], polygon[i + 1])))
    leaves = DOOR_LEAVES.get(path.stem, ()) if animated else ()
    cutouts = DOOR_CUTOUTS.get(path.stem, {}) if animated else {}
    recesses = DOOR_RECESSES.get(path.stem, {}) if animated else {}
    scene = []
    for label, faces in objects.items():
        if any(label.startswith(name) if name.endswith('_') else label == name for name in leaves):
            continue
        if label in cutouts:
            faces = _cutout_triangles(faces, cutouts[label])
        if animated:
            faces = _scale_object(path.stem, label, faces)
        scene.extend(faces)
        if label in recesses:
            recess = _recess_triangles(cutouts[label], recesses[label])
            scene.extend(_scale_object(path.stem, label, recess))
    if animated:
        vertices = [point for _, _, triangle in scene for point in triangle]
    return vertices, scene


def material_record(texture, batch):
    material = bytearray(164)
    struct.pack_into('<5If', material, 0, 0, 0xFF000000, 0xFFFFFFFF, 0xFFFFFFFF, 0, 1.0)
    for layer in range(4):
        struct.pack_into('<II', material, 24 + layer * 32, 0, INVALID_INDEX)
    flags, index = (1, INVALID_INDEX) if texture is None else (3, texture)
    struct.pack_into('<IIII', material, 24, flags, index, 0, 0xFFFFFFFF)
    struct.pack_into('<BbBB', material, 40, 0, 0, 0, 7)
    struct.pack_into('<HH', material, 156, 1, batch)
    return material


def triangle_bytes(diffuse, triangle, surface, stem, room_size):
    a, b, c = triangle
    u = [b[i] - a[i] for i in range(3)]
    v = [c[i] - a[i] for i in range(3)]
    normal = (u[1] * v[2] - u[2] * v[1],
              u[2] * v[0] - u[0] * v[2],
              u[0] * v[1] - u[1] * v[0])
    axis = max(range(3), key=lambda i: abs(normal[i]))
    light = ((0.86, 0.74), (1.0, 0.58), (0.90, 0.77))[axis][normal[axis] < 0]
    gain = 1.075 if surface else 1.0
    color = tuple(min(255, round(channel * 255 * light * gain)) for channel in diffuse)
    for position in triangle:
        if surface:
            yield struct.pack('<2f', *texture_coordinates(surface, position, axis, stem, room_size))
        yield struct.pack('<4B3f', *color, 255, *position)


def compile_model(path, textured, room_size):
    vertices, faces = mesh(path, textured)
    if not faces or len(faces) * 3 > 65535:
        raise ValueError('The room must contain 1 to 21845 triangles')
    groups = {}
    for material, diffuse, triangle in faces:
        surface = MATERIAL_KIND.get(material) if textured else None
        groups.setdefault(surface, []).append((diffuse, triangle))

    primitives, points, materials, batches = bytearray(), bytearray(), bytearray(), bytearray()
    texture_table, names = bytearray(), bytearray()
    surfaces = []
    for primitive, (surface, triangles) in enumerate(groups.items()):
        texture = None
        if surface:
            texture = len(surfaces)
            texture_table.extend(struct.pack('<7I2fI', len(names), 0, 0x101, INVALID_INDEX,
                                             0, 0, 0, 1.0, 1.0, INVALID_INDEX))
            names.extend(f'ra_{surface}.tga\0'.encode('ascii'))
            surfaces.append(surface)
        primitives.extend(struct.pack('<III', TRIANGLES, len(triangles) * 3, len(points)))
        for diffuse, triangle in triangles:
            points.extend(b''.join(triangle_bytes(diffuse, triangle, surface, path.stem, room_size)))
        materials.extend(material_record(texture, primitive))
        vertex_type = COLOR_8888_POSITION_FLOAT | (UV_FLOAT if surface else 0)
        batches.extend(struct.pack('<8HIHH', *([0xFFFF] * 8), vertex_type, 1, primitive))

    geometry = (0x60 + len(primitives) + 15) & ~15
    material_offset = geometry + len(points)
    texture_offset = material_offset + len(materials)
    batch_offset = texture_offset + len(texture_table)
    name_offset = batch_offset + len(batches)
    count = len(groups)
    header = struct.pack('<4s15I', b'TGMS', 0x60, geometry, material_offset, texture_offset,
                         batch_offset, 0, 0, 0, name_offset,
                         count, 0, count, len(surfaces), 0, 0)
    minimums = tuple(min(vertex[axis] for vertex in vertices) for axis in range(3))
    maximums = tuple(max(vertex[axis] for vertex in vertices) for axis in range(3))
    header += struct.pack('<I6fI', 0xFFFF, *minimums, *maximums, 0)
    padding = bytes(geometry - len(header) - len(primitives))
    model = header + primitives + padding + points + materials + texture_table + batches + names
    return model, [(f'ra_{surface}.gim', gim(surface)) for surface in surfaces]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path, help='Directory with the room OBJ, MTL and HMP')
    parser.add_argument('output', type=Path)
    parser.add_argument('--stem', default='quarto_ra', help='Base name of the OBJ, MTL and HMP')
    parser.add_argument('--textured', action='store_true', help='Apply and package the Ra materials')
    args = parser.parse_args()
    grid = (args.source / f'{args.stem}.hmp').read_bytes()
    n, nx, nz, cells, width, depth, vertices, walkability = struct.unpack_from('<6H2I', grid)
    if (n != nx * nz or cells != width * depth or (nx, nz) != (width + 1, depth + 1)
            or vertices != 20 or walkability != vertices + 12 * n
            or len(grid) != walkability + cells or set(grid[walkability:]) - {0, 1}):
        raise ValueError('The room has an invalid HMP walking grid')
    model, textures = compile_model(args.source / f'{args.stem}.obj', args.textured, (width / 2, depth / 2))
    if args.stem == 'quarto_ra':
        from ra_achievement_icons import achievement_atlas
        from ra_wardrobe import encode_gim, wardrobe_texture

        textures.append(('ra_achievements.gim', encode_gim(achievement_atlas(), 8)))
        wardrobe = [args.source / f'ra_wardrobe_{choice}.png' for choice in ('male', 'female')]
        textures.extend((path.with_suffix('.gim').name, wardrobe_texture(path)) for path in wardrobe if path.is_file())
    # The engine's map descriptor uses these names for the custom archive's slot.
    slot = 'bg_02_08'
    tma = struct.pack('<4s8I', b'TGMA', 36, 36, 36, 0, 0, 0, 30, 0)
    tmt = struct.pack('<4s15I', b'TGMT', 56, 56, 56, 56, 56, 64, 0, 0, 0, 0, 0, 30, 0, 0, 0)
    members = [(slot + extension, payload) for extension, payload in
               (('.hmp', grid), ('.tma', tma), ('.tms', model), ('.tmt', tmt))]
    # The engine searches the archive's name table with a binary search.
    if args.textured and args.stem in DOOR_LEAVES:
        # The runtime uses the same height factor for the animated door leaves.
        textures.append(('ra_doors.bin', struct.pack('<4sHH', b'RADO', 2, ROOM_HEIGHT[args.stem])))
    members.extend(sorted(textures))
    archive = ehp.montar(members)
    if len(archive) > 512 * 1024:
        raise ValueError('The room archive exceeds the field loader limit')
    if ehp.ler(archive)[1] != members:
        raise ValueError('The room archive failed its read-back check')
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(archive)
    print(f'{args.output.name}: {width}x{depth} cells, {len(textures)} textures, {len(archive)} bytes')


if __name__ == '__main__':
    main()
