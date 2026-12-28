"""Encode the title artwork as four native RGBA8888 textures."""
import argparse
from pathlib import Path
from struct import pack

from PIL import Image

from make_female_name_tiles import ROOT, chunk, ehp, image_header

TILE_WIDTH = 480
TILE_HEIGHT = 272
TEXTURE_SIZE = 512


def encode_rgba_texture(image):
    stride = image.width * 4
    linear = image.tobytes()
    pixels = b"".join(linear[row * stride + x:row * stride + x + 16]
                      for y in range(0, image.height, 8)
                      for x in range(0, stride, 16)
                      for row in range(y, y + 8))
    header = image_header(3, 1, image.width, image.height, 32, 16, 8, len(pixels), False)
    picture = chunk(4, header + pixels)
    return (b"MIG.00.1PSP\0\0\0\0\0" + pack("<4I", 2, len(picture) + 32, 16, 16)
            + pack("<4I", 3, len(picture) + 16, 16, 16) + picture)


def background_tiles(source, prefix="tf_jaden_hd", encode=encode_rgba_texture):
    with Image.open(source) as image:
        background = image.convert("RGBA").resize((2 * TILE_WIDTH, 2 * TILE_HEIGHT), Image.Resampling.LANCZOS)

    # Include a pixel from the adjacent tile for bilinear filtering at each join.
    padded = Image.new("RGBA", (background.width + 2, background.height + 2))
    padded.paste(background, (1, 1))
    padded.paste(background.crop((0, 0, 1, background.height)), (0, 1))
    padded.paste(background.crop((background.width - 1, 0, background.width, background.height)),
                 (background.width + 1, 1))
    padded.paste(padded.crop((0, 1, padded.width, 2)), (0, 0))
    padded.paste(padded.crop((0, background.height, padded.width, background.height + 1)),
                 (0, background.height + 1))

    for index in range(4):
        x, y = index % 2 * TILE_WIDTH, index // 2 * TILE_HEIGHT
        tile = padded.crop((x, y, x + TILE_WIDTH + 2, y + TILE_HEIGHT + 2))
        texture = Image.new("RGBA", (TEXTURE_SIZE, TEXTURE_SIZE), (0, 0, 0, 255))
        texture.paste(tile)
        yield f"{prefix}{index}.gim", encode(texture)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, default=ROOT / "assets/title/title_source.png")
    parser.add_argument("--output", type=Path, default=ROOT / "assets/title/title_bg_hd.ehp")
    args = parser.parse_args()
    args.output.write_bytes(ehp.montar(list(background_tiles(args.source))))


if __name__ == "__main__":
    main()
