"""Repeating ceramic, wood and upholstery surfaces for the Ra field models."""

from math import exp, sin, tau
from random import Random
from struct import pack


GROUPS = {
    'ceramic': set('floor_amber floor_ochre lounge_honey lounge_ochre hall_tile_dark hall_tile_lit '
                   'sage_dark sage_mid sage_light'.split()),
    'boards': set('floor_joint wood_floor_a wood_floor_b wood_floor_c wood_floor_d'.split()),
    'timber': set('frame wood wood_edge wood_inset door_wood lounge_wood lounge_wood_dark lounge_wood_lit '
                  'hall_trim chair_frame yellow baseboard'.split()),
    'plaster': set('mint pale_mint plaster plaster_lit hall_wall wall'.split()),
    'fabric': set('green green_light green_dark linen linen_shade velvet velvet_dark velvet_lit '
                  'lounge_gold lounge_gold_edge chair_green'.split()),
    'paint': set('hall_panel hall_panel_edge wainscot wainscot_cap door_yellow yellow_edge wall_lower '
                 'base_blue base_edge blue blue_top blue_dark trim_teal cap_teal dark_trim'.split()),
    'metal': {'steel', 'kitchen_blue', 'tray'},
    'glass': {'glass', 'glass_light'},
    'cork': {'cork'},
}
MATERIAL_KIND = {material: surface for surface, materials in GROUPS.items() for material in materials}
TILE_PERIOD = {'ra_lounge': (.66, .65), 'ra_bedroom_hall': (.5, .5), 'ra_dining': (10 / 14, .75)}
DETAILED = {'ceramic', 'boards', 'timber', 'plaster', 'fabric'}


def texture_coordinates(surface, position, normal_axis, stem, room_size):
    x, y, z = position
    if surface == 'ceramic' and normal_axis == 1:
        step_x, step_z = TILE_PERIOD.get(stem, (.53, .53))
        return (x + room_size[0] / 2) / step_x, (z + room_size[1] / 2) / step_z
    if surface in ('timber', 'boards'):
        if normal_axis == 1:
            return z / (1.12 if surface == 'boards' else .53), x / 2.35
        return (z if normal_axis == 0 else x) / .63, y / 1.61
    span = .57 if surface == 'fabric' else 1.38
    if normal_axis == 1:
        return x / span, z / span
    return (z if normal_axis == 0 else x) / span, y / span


def _noise_grid(rng, cells):
    samples = [[rng.uniform(-1, 1) for _ in range(cells)] for _ in range(cells)]

    def sample(u, v):
        u, v = (u % 1) * cells, (v % 1) * cells
        left, top = int(u), int(v)
        u, v = u - left, v - top
        u, v = u * u * (3 - 2 * u), v * v * (3 - 2 * v)
        right, bottom = (left + 1) % cells, (top + 1) % cells
        above = samples[top][left] * (1 - u) + samples[top][right] * u
        below = samples[bottom][left] * (1 - u) + samples[bottom][right] * u
        return above * (1 - v) + below * v

    return sample


def _pixels(surface, size):
    rng = Random('Ra field material ' + surface)
    broad, medium, fine = [_noise_grid(rng, cells) for cells in (4, 13, 37)]
    image = bytearray()
    for y in range(size):
        for x in range(size):
            u, v = x / size, y / size
            cloud, mottle, pores = broad(u, v), medium(u, v), fine(u, v)
            grain = rng.uniform(-1, 1)
            if surface == 'ceramic':
                seam = min(x, y, size - 1 - x, size - 1 - y)
                veins = sin(tau * (4 * u + 3 * v + .42 * cloud + .17 * mottle))
                value = 224 + 17 * cloud + 12 * mottle + 8 * pores + 6 * grain + 4 * veins
                if seam < 2:
                    value = 108 + 11 * mottle + 8 * grain
                elif seam < 4:
                    value += 22 if min(x, y) < 4 else -25
            elif surface in ('timber', 'boards'):
                warped = u + .014 * sin(tau * (v + .2 * cloud)) + .009 * mottle
                grain_lines = sin(tau * 19 * warped) + .49 * sin(tau * 43 * warped)
                value = 221 + 18 * grain_lines + 17 * broad(u, .3) + 5 * pores + 3 * grain
                if surface == 'boards':
                    plank = int(4 * u)
                    across = (u * 4) % 1
                    end = (v + (.19, .61, .39, .88)[plank]) % 1
                    value += (3, -11, 8, -4)[plank]
                    if across < .035 or end < .012:
                        value *= .55
                    elif across < .075 or end < .026:
                        value += 15
            elif surface == 'plaster':
                value = 236 + 7 * cloud + 9 * mottle + 13 * pores + 8 * grain
            elif surface == 'fabric':
                weave = sin(tau * 28 * u) * sin(tau * 34 * v)
                value = 218 + 16 * mottle + 14 * weave + 10 * pores + 7 * grain
            elif surface == 'metal':
                brushed = sin(tau * (24 * v + .12 * mottle))
                value = 219 + 29 * exp(-18 * (v - .41) ** 2) + 9 * brushed + 6 * grain
            elif surface == 'glass':
                streak = (u + .67 * v) % 1
                value = 216 + 31 * exp(-70 * (streak - .45) ** 2) + 6 * cloud
            elif surface == 'paint':
                value = 232 + 12 * cloud + 14 * pores + 5 * grain
            else:
                value = 219 + 12 * cloud + 13 * mottle + 25 * grain
                if grain < -.74:
                    value -= 25
            image.append(max(0, min(255, round(value))))
    return bytes(image)


def gim(surface):
    """Encode a swizzled INDEX8 GIM for the field model's tinted material."""
    size = 128 if surface in DETAILED else 64
    linear = _pixels(surface, size)
    palette = bytes(channel for i in range(256) for channel in (i, i, i, 255))
    swizzled = b''.join(linear[row * size + x:row * size + x + 16]
                        for y in range(0, size, 8) for x in range(0, size, 16)
                        for row in range(y, y + 8))
    pal_header = pack('<16I', 48, 3, 0x00010100, 0x00100020, 0x00020001, 0, 48, 64,
                      1088, 0, 0x00010002, 0x00010003, 64, 0, 0, 0)
    img_header = pack('<16I', 48, 0x00010005, size | (size << 16), 0x00100008, 0x00020008,
                      0, 48, 64, 64 + len(swizzled), 0, 0x00010001, 0x00010003, 64, 0, 0, 0)
    image_size = 16 + len(img_header) + len(swizzled)
    image_chunk = pack('<4I', 4, image_size, image_size, 16) + img_header + swizzled
    palette_chunk = pack('<4I', 5, 1104, 1104, 16) + pal_header + palette
    surface_chunks = palette_chunk + image_chunk
    return (b'MIG.00.1PSP\0\0\0\0\0' + pack('<4I', 2, len(surface_chunks) + 32, 16, 16)
            + pack('<4I', 3, len(surface_chunks) + 16, 16, 16) + surface_chunks)
