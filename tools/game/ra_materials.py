"""Original repeating surfaces for the Ra interiors, packed for the field renderer."""

from math import sin, tau
from random import Random
from struct import pack


SIZE = 64
GROUPS = {
    'ceramic': set('floor_amber floor_ochre lounge_honey lounge_ochre hall_tile_dark hall_tile_lit '
                   'sage_dark sage_mid sage_light'.split()),
    'timber': set('floor_joint wood_floor_a wood_floor_b wood_floor_c wood_floor_d frame wood '
                  'wood_edge wood_inset door_wood lounge_wood lounge_wood_dark lounge_wood_lit '
                  'hall_trim chair_frame yellow'.split()),
    'plaster': set('mint pale_mint plaster plaster_lit hall_wall wall wall_lower'.split()),
    'fabric': set('green green_light green_dark linen linen_shade velvet velvet_dark velvet_lit '
                  'lounge_gold chair_green'.split()),
    'paint': set('hall_panel hall_panel_edge wainscot wainscot_cap door_yellow yellow_edge '
                 'base_blue base_edge kitchen_blue steel blue blue_top blue_dark'.split()),
    'cork': {'cork'},
}
MATERIAL_KIND = {material: surface for surface, materials in GROUPS.items() for material in materials}
TILE_PERIOD = {'ra_lounge': (.66, .65), 'ra_bedroom_hall': (.5, .5), 'ra_dining': (10 / 14, .75)}


def texture_coordinates(surface, position, normal_axis, stem, room_size):
    x, y, z = position
    if surface == 'ceramic' and normal_axis == 1:
        step_x, step_z = TILE_PERIOD.get(stem, (.68, .68))
        return (x + room_size[0] / 2) / step_x, (z + room_size[1] / 2) / step_z
    if surface == 'timber':
        if normal_axis == 1:
            return z / .71, x / 1.83
        return (z if normal_axis == 0 else x) / .71, y / 1.83
    if surface == 'fabric':
        if normal_axis == 1:
            return x / .44, z / .44
        return (z if normal_axis == 0 else x) / .44, y / .44
    if normal_axis == 1:
        return x / 1.28, z / 1.28
    return (z if normal_axis == 0 else x) / 1.28, y / 1.28


def _noise_grid(rng, cells):
    samples = [[rng.uniform(-1, 1) for _ in range(cells)] for _ in range(cells)]

    def sample(x, y):
        u, v = x * cells / SIZE, y * cells / SIZE
        left, top = int(u), int(v)
        u, v = u - left, v - top
        u, v = u * u * (3 - 2 * u), v * v * (3 - 2 * v)
        right, bottom = (left + 1) % cells, (top + 1) % cells
        above = samples[top][left] * (1 - u) + samples[top][right] * u
        below = samples[bottom][left] * (1 - u) + samples[bottom][right] * u
        return above * (1 - v) + below * v

    return sample


def pixels(surface):
    rng = Random('Ra field material ' + surface)
    broad, medium = _noise_grid(rng, 4), _noise_grid(rng, 11)
    image = bytearray()
    for y in range(SIZE):
        for x in range(SIZE):
            cloud, mottling = broad(x, y), medium(x, y)
            grain = rng.uniform(-1, 1)
            u, v = x / SIZE, y / SIZE
            if surface == 'ceramic':
                value = 236 + 13 * cloud + 10 * mottling + 11 * grain
                if x in (0, 63) or y in (0, 63):
                    value = 162 + 10 * grain
                elif x == 1 or y == 1:
                    value += 13
                elif x == 62 or y == 62:
                    value -= 16
            elif surface == 'timber':
                rings = sin(tau * (11 * u + .21 * sin(tau * v) + .15 * cloud))
                lines = sin(tau * (25 * u + .18 * sin(tau * (u + v))))
                value = 232 + 13 * cloud + 9 * rings + 5 * mottling + 6 * grain
                if lines < -.82:
                    value -= 13
            elif surface == 'plaster':
                value = 237 + 13 * cloud + 9 * mottling + 12 * grain
            elif surface == 'fabric':
                weave = 5 * sin(tau * x / 4) + 6 * sin(tau * y / 4)
                value = 230 + 10 * cloud + 9 * mottling + weave + 8 * grain
            elif surface == 'paint':
                value = 241 + 8 * cloud + 7 * mottling + 6 * grain + 3 * sin(tau * 16 * v)
            else:  # Pressed cork, with scattered darker pores.
                value = 225 + 11 * cloud + 7 * mottling + 20 * grain
                if grain < -.78:
                    value -= 24
            image.append(max(0, min(255, round(value))))
    return bytes(image)


def gim(surface):
    """Encode a 64x64 swizzled INDEX8 image with an opaque RGBA palette."""
    linear = pixels(surface)
    palette = bytes(channel for i in range(256) for channel in (i, i, i, 255))
    swizzled = b''.join(linear[row * SIZE + x:row * SIZE + x + 16]
                        for y in range(0, SIZE, 8) for x in range(0, SIZE, 16)
                        for row in range(y, y + 8))
    pal_header = pack('<16I', 48, 3, 0x00010100, 0x00100020, 0x00020001, 0, 48, 64,
                      1088, 0, 0x00010002, 0x00010003, 64, 0, 0, 0)
    img_header = pack('<16I', 48, 0x00010005, 0x00400040, 0x00100008, 0x00020008, 0, 48, 64,
                      4160, 0, 0x00010001, 0x00010003, 64, 0, 0, 0)
    image_chunk = pack('<4I', 4, 4176, 4176, 16) + img_header + swizzled
    palette_chunk = pack('<4I', 5, 1104, 1104, 16) + pal_header + palette
    surface_chunks = palette_chunk + image_chunk
    return (b'MIG.00.1PSP\0\0\0\0\0' + pack('<4I', 2, len(surface_chunks) + 32, 16, 16)
            + pack('<4I', 3, len(surface_chunks) + 16, 16, 16) + surface_chunks)
