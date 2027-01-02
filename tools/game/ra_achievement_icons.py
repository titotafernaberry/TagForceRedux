"""Draw the two original keepsakes used by the Ra achievement shelf."""

from PIL import Image, ImageDraw


def achievement_atlas():
    # These 64-pixel tiles serve both the inspection panel and the room model.
    badge = Image.new('RGBA', (64, 64))
    draw = ImageDraw.Draw(badge)
    draw.polygon([(4, 58), (12, 52), (52, 52), (60, 58), (60, 62), (4, 62)],
                 fill='#482b24', outline='#261a1e')
    draw.rectangle((7, 58, 56, 59), fill='#a77548')
    draw.polygon([(10, 7), (21, 3), (43, 3), (53, 7), (51, 37), (44, 47),
                  (32, 55), (19, 47), (12, 37)], fill='#3d2720')
    draw.polygon([(13, 9), (22, 5), (42, 5), (50, 9), (48, 35), (41, 45),
                  (32, 51), (22, 45), (15, 35)], fill='#ffd477')
    draw.polygon([(16, 11), (24, 8), (40, 8), (47, 11), (45, 34), (38, 42),
                  (32, 47), (25, 42), (19, 34)], fill='#b77725')
    draw.ellipse((22, 14, 42, 34), fill='#ffe593', outline='#844d26', width=2)
    draw.polygon([(19, 38), (32, 32), (45, 38), (32, 44)], fill='#72452c')
    draw.line([(22, 38), (32, 35), (41, 38)], fill='#ffcd68', width=2)
    draw.line([(13, 9), (22, 5), (41, 5)], fill='#fff3bb', width=2)

    plaque = Image.new('RGBA', (64, 64))
    draw = ImageDraw.Draw(plaque)
    draw.polygon([(6, 56), (15, 51), (50, 51), (58, 56), (58, 62), (6, 62)],
                 fill='#482b24', outline='#261a1e')
    draw.rectangle((9, 56, 55, 58), fill='#b78051')
    draw.rounded_rectangle((8, 7, 55, 54), radius=4, fill='#273144', outline='#231b20', width=2)
    draw.rounded_rectangle((12, 11, 51, 50), radius=3, fill='#283e5b', outline='#e4b864', width=2)
    draw.line((16, 15, 47, 15), fill='#556788', width=2)
    draw.polygon([(19, 26), (25, 22), (29, 22), (29, 39), (32, 39), (32, 42),
                  (19, 42), (19, 39), (24, 39), (24, 28), (19, 30)], fill='#ffe097')
    draw.rounded_rectangle((34, 22, 46, 42), radius=3, outline='#ffe097', width=3)

    atlas = Image.new('RGBA', (128, 64))
    atlas.paste(badge, (0, 0))
    atlas.paste(plaque, (64, 0))
    return atlas.quantize(colors=256, method=Image.Quantize.FASTOCTREE)
