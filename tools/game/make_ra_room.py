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


def mesh(path):
    """Read the exported room's positions, materials and polygon faces."""
    vertices, faces, materials = [], [], {}
    current = None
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
        if parts[0] == 'v':
            vertices.append(tuple(float(axis) for axis in parts[1:4]))
        elif parts[0] == 'usemtl':
            current = parts[1]
        elif parts[0] == 'f':
            polygon = [vertices[int(index.split('/')[0]) - 1] for index in parts[1:]]
            for i in range(1, len(polygon) - 1):
                faces.append((current, materials[current], (polygon[0], polygon[i], polygon[i + 1])))
    return vertices, faces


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
    vertices, faces = mesh(path)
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
    # The engine's map descriptor uses these names for the custom archive's slot.
    slot = 'bg_02_08'
    tma = struct.pack('<4s8I', b'TGMA', 36, 36, 36, 0, 0, 0, 30, 0)
    tmt = struct.pack('<4s15I', b'TGMT', 56, 56, 56, 56, 56, 64, 0, 0, 0, 0, 0, 30, 0, 0, 0)
    members = [(slot + extension, payload) for extension, payload in
               (('.hmp', grid), ('.tma', tma), ('.tms', model), ('.tmt', tmt))]
    # The engine searches the archive's name table with a binary search.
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
