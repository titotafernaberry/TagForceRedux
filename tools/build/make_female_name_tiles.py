"""Encode the female name-screen portrait for the native character animation.

Requires Pillow on the build machine. The resulting EHP contains only the seven
new GIMs. patch_title_background.py links them to the player's installed scene.
"""
import argparse
from pathlib import Path
from struct import pack
import sys

from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools" / "game"))
import ehp

# The original 256x192 portrait uses six 128x64 tiles, bottom right first.
TILES = (26, 25, 24, 23, 22, 21)


def chunk(kind, body):
    size = 16 + len(body)
    return pack("<4I", kind, size, size, 16) + body


def image_header(format_id, order, width, height, bpp, pitch, tile_height, size, is_palette):
    frame_kind = 2 if is_palette else 1
    return pack("<16I", 48, format_id | (order << 16), width | (height << 16),
                bpp | (pitch << 16), tile_height | (2 << 16), 0, 48, 64,
                64 + size, 0, frame_kind | (1 << 16),
                3 | (1 << 16), 64, 0, 0, 0)


def encode_gim(image, bpp):
    """Write an indexed PSP texture, using the palette shared by all its tiles."""
    width, height = image.size
    palette_bytes = 4 << bpp
    palette = bytes(image.getpalette("RGBA")).ljust(palette_bytes, b"\0")
    indices = image.tobytes()
    if bpp == 4:
        indices = bytes(low | (high << 4) for low, high in zip(indices[::2], indices[1::2]))
    stride = width * bpp // 8
    pixels = b"".join(indices[row * stride + x:row * stride + x + 16]
                      for y in range(0, height, 8) for x in range(0, stride, 16)
                      for row in range(y, y + 8))
    color_table = image_header(3, 0, 1 << bpp, 1, 32, 16, 1, len(palette), True) + palette
    picture = image_header(4 if bpp == 4 else 5, 1, width, height, bpp, 16, 8, len(pixels), False) + pixels
    data = chunk(5, color_table) + chunk(4, picture)
    return (b"MIG.00.1PSP\0\0\0\0\0" + pack("<4I", 2, len(data) + 32, 16, 16)
            + pack("<4I", 3, len(data) + 16, 16, 16) + data)


def portrait_tiles(source):
    with Image.open(source) as image:
        rgba = image.convert("RGBA")
    alpha = rgba.getchannel("A").point(lambda value: value if value >= 8 else 0)
    bounds = alpha.getbbox()
    if bounds is None or alpha.getextrema()[0] != 0:
        raise ValueError("the portrait must have a transparent background and visible art")
    rgba.putalpha(alpha)
    portrait = rgba.crop(bounds)
    portrait.thumbnail((256, 188), Image.Resampling.LANCZOS)
    atlas = Image.new("RGBA", (256, 192))
    atlas.paste(portrait, ((atlas.width - portrait.width) // 2, 2))
    indexed = atlas.quantize(colors=256, method=Image.Quantize.FASTOCTREE)
    for i, tile in enumerate(TILES):
        x, y = i % 2 * 128, i // 2 * 64
        yield f"fema_name01{tile:04}.gim", encode_gim(indexed.crop((x, y, x + 128, y + 64)), 8)

    # The animation keeps this texture slot active behind the portrait, where
    # the white silhouette would remain visible as an outline.
    empty = Image.new("RGBA", (64, 64)).quantize(colors=16, method=Image.Quantize.FASTOCTREE)
    yield "fema_name010027.gim", encode_gim(empty, 4)



def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="transparent PNG of the female protagonist")
    parser.add_argument("output", type=Path, nargs="?", default=ROOT / "assets/title/female_name_tiles.ehp")
    args = parser.parse_args()
    args.output.write_bytes(ehp.montar(sorted(portrait_tiles(args.source))))


if __name__ == "__main__":
    main()
