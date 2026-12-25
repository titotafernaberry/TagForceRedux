"""Render Portuguese UI labels into the original PSP sprite atlas regions."""
from itertools import groupby
from pathlib import Path
import struct
import sys

from PIL import Image, ImageDraw, ImageFont


ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/build"))
from make_female_name_tiles import encode_gim


MAIN_TITLES = (
    "MENU PRINCIPAL", "DIGITE SEU NOME", "CARTAS BAIXADAS",
    "DESAFIO DE DUELO", "OPÇÕES", "IDIOMA",
)
DUEL_TITLES = (
    "LISTA DE GRUPOS", "CRIAR GRUPO", "PARTICIPANTES", "DUELO", "TROCAR CARTAS",
    "ENVIAR BARALHO", "ENVIAR CARTA", "ENVIAR DESAFIO", "DUELO LIVRE", "DUELO NORMAL", "DUELO EM DUPLAS",
)
RESULT_TITLES = (
    "RESULTADO DO DUELO", "BÔNUS DE DUELO", "BÔNUS DE RECORDE",
    "BÔNUS DE DESAFIO", "RESULTADO PARCIAL", "RESULTADO FINAL",
)
DUEL_PHASES = (
    "Fase de Compra", "Fase de Apoio", "Fase Principal 1",
    "Fase de Batalha", "Fase Principal 2", "Fase Final",
)


def read_indexed_gim(data):
    index = 48
    palette = None
    while index + 64 <= len(data):
        kind, size, next_block, header = struct.unpack_from("<4I", data, index)
        if next_block < 16 or header < 16 or index + size > len(data):
            break
        start = index + header
        fmt, order, width, height, bpp, pitch = struct.unpack_from("<6H", data, start + 4)
        pixels = start + struct.unpack_from("<I", data, start + 48)[0]
        if kind == 5 and fmt == 3:
            palette = data[pixels:pixels + 4 * width]
        if kind == 4 and fmt in (4, 5) and palette:
            row_size = width * bpp // 8
            stride = (row_size + pitch - 1) // pitch * pitch
            packed = data[pixels:index + size]
            if order:
                linear = bytearray(len(packed))
                source = 0
                for y in range(0, height, 8):
                    for x in range(0, stride, 16):
                        for row in range(y, y + 8):
                            target = row * stride + x
                            linear[target:target + 16] = packed[source:source + 16]
                            source += 16
                packed = linear
            packed = b"".join(packed[y * stride:y * stride + row_size] for y in range(height))
            if bpp == 4:
                packed = bytes(pixel for pair in packed for pixel in (pair & 15, pair >> 4))
            image = Image.frombytes("P", (width, height), packed)
            image.putpalette(palette, "RGBA")
            return image, bpp
        index += next_block
    raise ValueError("expected a paletted PSP GIM")


def ink_boxes(image):
    rgba = image.convert("RGBA")
    rows = [rgba.crop((0, y, image.width, y + 1)).getdata() for y in range(image.height)]
    visible = (any(a > 200 and max(r, g, b) > 105 for r, g, b, a in row) for row in rows)
    for ink, group in groupby(enumerate(visible), key=lambda pair: pair[1]):
        indices = [y for y, _ in group]
        if ink:
            yield indices[0], indices[-1] + 1


def render_label(image, box, text, font, colour, align="center", height=None, shadow=(24, 24, 18), background=None):
    left, top, right, bottom = box
    width, available = right - left, bottom - top
    scratch = Image.new("L", (max(512, len(text) * 96), 180))
    ImageDraw.Draw(scratch).text((4, 0), text, font=font, fill=255)
    mask = scratch.crop(scratch.getbbox())
    cap_height = min(height or available - 2, available - 2)
    scaled_width = min(width - 2, round(mask.width * cap_height / mask.height))
    mask = mask.resize((scaled_width, cap_height), Image.Resampling.LANCZOS)
    x = 1 if align == "left" else (width - scaled_width) // 2
    y = (available - cap_height) // 2

    label = Image.new("RGBA", (width, available), background or (0, 0, 0, 0))
    shade = Image.new("RGBA", mask.size, (*shadow, 255))
    shade.putalpha(mask)
    label.alpha_composite(shade, (x + 1, y + 1))
    face = Image.new("RGBA", mask.size, (*colour, 255))
    face.putalpha(mask)
    label.alpha_composite(face, (x, y))

    palette = list(zip(*[iter(image.getpalette("RGBA"))] * 4))
    nearest = {}
    converted = Image.new("P", label.size)
    for pixel in set(label.getdata()):
        nearest[pixel] = min(range(len(palette)), key=lambda i:
                             sum((a - b) ** 2 for a, b in zip(pixel[:3], palette[i][:3])) +
                             4 * (pixel[3] - palette[i][3]) ** 2)
    converted.putdata([nearest[p] for p in label.getdata()])
    image.paste(converted, (left, top))


def replace_rows(image, texts, font, colour, align):
    rows = list(ink_boxes(image))
    if len(rows) != len(texts):
        raise ValueError(f"texture has {len(rows)} text rows, expected {len(texts)}")
    for (top, bottom), text in zip(rows, texts):
        box = (0, max(0, top - 1), image.width, min(image.height, bottom + 1))
        render_label(image, box, text, font, colour, align, height=bottom - top)


def calendar(image, font):
    pale = (218, 255, 242)
    warm = (255, 249, 218)
    for index, name in enumerate(("Domingo", "Segunda", "Terça", "Quarta", "Quinta", "Sexta", "Sábado")):
        x = index % 4 * 64
        y = index // 4 * 16
        render_label(image, (x, y, x + 64, y + 16), name, font, pale, "left", height=11)
    render_label(image, (73, 50, 106, 63), "Dias", font, warm, height=10)
    render_label(image, (0, 63, 106, 77), "Até o torneio", font, warm, height=11)
    for x in (0, 24, 48, 72):
        render_label(image, (x, 78, x + 20, 92), "de", font, pale, "left", height=10)
    for x, y, width, name in ((0, 96, 31, "maio"), (64, 96, 37, "junho"),
                               (0, 112, 32, "julho"), (64, 112, 51, "agosto")):
        render_label(image, (x, y, x + width, y + 16), name, font, pale, "left", height=11)


def localized_graphics(path, members, font_path):
    path = path.as_posix()
    layouts = {}
    yellow = (255, 255, 112)
    white = (247, 249, 251)
    if path == "title_menu/title_menu_e.ehp":
        layouts = {"m_menu_title01.gim": (MAIN_TITLES, yellow, "center"),
                   "trnsmt02.gim": (DUEL_TITLES, white, "left"),
                   "press_start0003.gim": (("PRESSIONE START",), (191, 255, 24), "center")}
    elif path == "duel/result/result_e.ehp":
        layouts = {"menu02.gim": (RESULT_TITLES, white, "center")}
    elif path.startswith("duel/basic_") and path.endswith("e.ehp"):
        layouts = {
            f"phase_t_10{frame:04}.gim": ((label,), (203, 255, 75), "center")
            for frame, label in zip(range(3, 24, 4), DUEL_PHASES)
            if f"phase_t_10{frame:04}.gim" in members
        }
    is_calendar = path.startswith("field/always_") and path.endswith("_eng.ehp")
    if not layouts and not is_calendar:
        return {}
    font = ImageFont.truetype(str(font_path), 80)
    replacements = {}
    for name, (labels, colour, align) in layouts.items():
        image, bpp = read_indexed_gim(members[name])
        replace_rows(image, labels, font, colour, align)
        replacements[name] = encode_gim(image, bpp)
    if path.startswith("duel/basic_"):
        for name in ("score-top100011.gim", "score-top100013.gim"):
            if name not in members:
                continue
            image, bpp = read_indexed_gim(members[name])
            palette = image.convert("RGBA")
            render_label(image, (2, 2, 30, 9), "TURNO", font, white, height=5,
                         shadow=palette.getpixel((0, 8))[:3], background=palette.getpixel((10, 8)))
            replacements[name] = encode_gim(image, bpp)
    if path == "duel/result/result_e.ehp":
        name = "menu01.gim"
        image, bpp = read_indexed_gim(members[name])
        for box, label, colour in (
            ((8, 46, 42, 64), "VITÓRIA", (255, 255, 0)),
            ((53, 46, 109, 64), "EMPATE", (255, 47, 142)),
            ((110, 46, 158, 64), "DERROTA", (56, 129, 255)),
        ):
            render_label(image, box, label, font, colour, height=13)
        replacements[name] = encode_gim(image, bpp)
    if is_calendar:
        name = "story_sys02.gim"
        image, bpp = read_indexed_gim(members[name])
        calendar(image, font)
        replacements[name] = encode_gim(image, bpp)
    return replacements
