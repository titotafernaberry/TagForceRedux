"""Convert a wardrobe illustration to a native field texture."""

from pathlib import Path
import sys

from PIL import Image

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'build'))
from make_female_name_tiles import encode_gim


def wardrobe_texture(path):
    with Image.open(path) as source:
        art = source.convert('RGBA')
    alpha = art.getchannel('A').point(lambda value: value if value >= 8 else 0)
    bounds = alpha.getbbox()
    if not bounds or alpha.getextrema()[0] != 0:
        raise ValueError(f'Wardrobe art needs a transparent background: {path}')
    art.putalpha(alpha)
    art = art.crop(bounds)
    art.thumbnail((246, 246), Image.Resampling.LANCZOS)
    texture = Image.new('RGBA', (256, 256))
    texture.paste(art, ((256 - art.width) // 2, (256 - art.height) // 2))
    return encode_gim(texture.quantize(colors=256, method=Image.Quantize.FASTOCTREE), 8)
