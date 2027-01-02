"""Build the original Lume card over the local Tag Force 1 card tables."""
import argparse
from io import BytesIO
from pathlib import Path
import struct

from PIL import Image, ImageDraw, ImageFont

import tf3_porte_ext as cards
import tf3_porte_arte as artwork
import tf3_porte_atlas as atlas
import ehp


NAME = "Lume, o Dragão de Giz"
EFFECT = ("Quando seu oponente ativar um Card de Armadilha ou um efeito de Armadilha que destruiria "
          "um ou mais monstros que você controla (Efeito Rápido), você pode descartar este card da sua "
          "mão para negar esse efeito.")
CID = cards.FIRST_ID
INDEX = cards.TF1_CARDS


def card_rows(archive, lang):
    short = lang.upper()
    name, desc = [cards._utf16(text) for text in (NAME, EFFECT)]
    w0 = CID | (80 << 13) | (140 << 22) | (1 << 31)
    w1 = 1 | (5 << 4) | (3 << 8) | (1 << 15) | (1 << 20)
    sort = cards._sort(archive, short, [(INDEX, NAME)])
    header = b"TF3I" + struct.pack("<IIII", 1, len(sort) // 2, len(name), len(desc))
    # Effect-family flags used by the native hand response.
    rows = struct.pack("<III", w0, w1, 0) + bytes.fromhex("048002000000") + struct.pack("<H", INDEX)
    return (header + rows + sort + struct.pack("<II", 0, len(name)) + name +
            struct.pack("<II", 0, len(desc)) + desc)


def compress(image):
    output = BytesIO()
    image.save(output, "DDS", pixel_format="DXT1")
    dds = output.getvalue()
    if dds[84:88] != b"DXT1":
        raise ValueError("Pillow did not encode DXT1")
    blocks = dds[128:]
    return b"".join(block[4:] + block[:4] for block in
                    (blocks[i:i+8] for i in range(0, len(blocks), 8)))


def art_blocks(art, face, original_h):
    small = compress(face.resize((64, 64), Image.Resampling.LANCZOS))
    art = art.resize((78, 78), Image.Resampling.LANCZOS)
    large = Image.new("RGB", (128, 64))
    large.paste(art.crop((0, 0, 78, 60)), (0, 0))
    large.paste(art.crop((0, 60, 48, 78)), (80, 0))
    large.paste(art.crop((48, 60, 78, 78)), (80, 20))
    title = Image.new("RGB", (96, 12), (172, 104, 56))
    font = ImageFont.load_default(size=7)
    # Leave the attribute emblem at the right of the native name strip.
    ink = Image.new("RGB", (160, 10), title.getpixel((0, 0)))
    draw = ImageDraw.Draw(ink)
    text = NAME.upper()
    width = min(160, int(draw.textlength(text, font=font)) + 2)
    draw.text((1, 0), text, font=font, fill=(250, 230, 174))
    text_image = ink.crop((0, 0, width, 10))
    if width > 78:
        text_image = text_image.resize((78, 10), Image.Resampling.LANCZOS)
    title.paste(text_image, (1, 1))
    large.paste(title.crop((0, 0, 48, 12)), (80, 40))
    # The native renderer splits the right half across two rectangles. Its
    # last four rows occupy the unused bottom-left region of the atlas.
    large.paste(title.crop((48, 0, 96, 8)), (80, 52))
    large.paste(title.crop((48, 8, 96, 12)), (0, 60))
    lo, = struct.unpack_from("<I", original_h, 0x14)
    donor, = struct.unpack_from("<I", original_h, 0x30+(4054-lo)*8)
    start = donor * artwork.UNIT
    header = original_h[start:start+0x80]
    if not header.startswith(b"MIG.00.1PSP"):
        raise ValueError("unexpected native card GIM layout")
    return {"m": small, "h": (header + compress(large))[:2*artwork.UNIT]}


def single_card_source(kind, block):
    header = bytearray(0x800)
    header[:4] = b"CPM\x1a" if kind == "m" else b"CIP\x1a"
    struct.pack_into("<II", header, 0x14, CID, CID)
    struct.pack_into("<II", header, 0x30, 1, 0)
    return bytes(header) + block


def build(game, output, art_path, face_path, portuguese_deck=None):
    base = output / "PSP_GAME" / "USRDIR"
    (base / "card").mkdir(parents=True, exist_ok=True)
    (base / "deck").mkdir(parents=True, exist_ok=True)
    with Image.open(art_path) as original, Image.open(face_path) as thumbnail:
        blocks = art_blocks(original.convert("RGB"), thumbnail.convert("RGB"),
                            (game/"card/cardh_e.cip").read_bytes())
    sources = {kind: single_card_source(kind, data) for kind, data in blocks.items()}
    atlas_source = single_card_source("m", bytes(0x80) + blocks["m"])
    for lang, label in cards.LANGS.items():
        _, archive = ehp.ler((game / f"duelsys/cardinfo_{label}.ehp").read_bytes())
        (output / f"ext_info_{lang}.bin").write_bytes(card_rows(dict(archive), lang))
        for kind, source in sources.items():
            filename = f"card{kind}_{lang}.cip"
            data, block = artwork.extend((game / "card" / filename).read_bytes(), source,
                                           {CID: CID}, lazy=(kind, lang, 1))
            (base / "card" / filename).write_bytes(data)
            (output / f"ext_art_{kind}_{lang}.bin").write_bytes(block)
        def patched_deck(deck):
            tag, members = ehp.ler(deck.read_bytes())
            lookup = dict(members)
            graphic, table = atlas.extend(lookup["cis_all.gim"], lookup["fileTbl.dat"], atlas_source, {CID: CID})
            patched = {"cis_all.gim": graphic, "fileTbl.dat": table}
            return ehp.montar([(name, patched.get(name, data)) for name, data in members], tag)

        (base / f"deck/all_{lang}.ehp").write_bytes(patched_deck(game / f"deck/all_{lang}.ehp"))
        if lang == "e" and portuguese_deck:
            (output / "deck_all_ptbr.ehp").write_bytes(patched_deck(portuguese_deck))
    (output / "ported.txt").write_text(f"{CID} {CID} 6692 {NAME}\n", encoding="utf-8")
    (output / "config.ini").write_text("grant_copies=0\ninitial_copies=0\ncopy_limit=1\ncampaign_flag=29\n", encoding="utf-8")
    (output / "mod.txt").write_text(
        "name=Lume, o Dragão de Giz\ndescription=Carta original com ID próprio.\n", encoding="utf-8")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("game", type=Path, help="installed PSP_GAME/USRDIR")
    parser.add_argument("output", type=Path)
    parser.add_argument("art", type=Path)
    parser.add_argument("face", type=Path)
    parser.add_argument("--portuguese-deck", type=Path, help="preserve the installed PT-BR editor text")
    args = parser.parse_args()
    build(args.game, args.output, args.art, args.face, args.portuguese_deck)
