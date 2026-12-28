"""Pack the existing protagonist portrait artwork as native title textures."""

from PIL import Image

from make_female_name_tiles import ROOT, ehp
from make_title_background_hd import encode_rgba_texture


def portrait_texture(source):
    with Image.open(source) as image:
        portrait = image.convert("RGBA")
    alpha = portrait.getchannel("A").point(lambda value: value if value >= 8 else 0)
    portrait.putalpha(alpha)
    portrait = portrait.crop(alpha.getbbox())
    portrait.thumbnail((252, 252), Image.Resampling.LANCZOS)
    texture = Image.new("RGBA", (256, 256))
    texture.paste(portrait, ((texture.width - portrait.width) // 2, texture.height - portrait.height - 2))
    return encode_rgba_texture(texture)


def main():
    title = ROOT / "assets" / "title"
    textures = [
        ("tf_portrait_m.gim", portrait_texture(title / "gender_select_portrait_male.png")),
        ("tf_portrait_f.gim", portrait_texture(title / "female_name_portrait.png")),
    ]
    output = title / "character_selector.ehp"
    # The native archive lookup requires the member names in alphabetical order.
    output.write_bytes(ehp.montar(sorted(textures)))


if __name__ == "__main__":
    main()
