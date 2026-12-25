"""Recolour the local protagonist sheets while preserving the GIM pixel indices."""
import argparse
from pathlib import Path

PALETTE = 0x200D0
FEMALE_BLUE = {
    "971822": "334588", "66111b": "192b68", "c52a31": "4e64ad",
    "e14c4d": "768cdc", "f77e72": "a5bbf6", "4a0d14": "101c48",
    "5c0c14": "162557",
}
MALE_YELLOW = {
    "700020": "6c4910", "883030": "a0701b", "d05048": "d09d23",
    "f07870": "ffdd5f", "883838": "a0701b", "d04848": "edbb30",
}
MALE_BLUE = {
    "700020": "192b68", "883030": "334588", "d05048": "4e64ad",
    "f07870": "a5bbf6", "883838": "334588", "d04848": "768cdc",
}


def recolour(source, target, colours):
    data = bytearray(source.read_bytes())
    if len(data) != PALETTE + 1024 or not data.startswith(b"MIG.00.1PSP"):
        raise ValueError(f"unexpected player GIM: {source}")
    changed = set()
    for offset in range(PALETTE, len(data), 4):
        rgb = data[offset:offset + 3].hex()
        if data[offset + 3] == 255 and rgb in colours:
            data[offset:offset + 3] = bytes.fromhex(colours[rgb])
            changed.add(rgb)
    if not changed:
        raise ValueError(f"no uniform colours found in {source}")
    target.write_bytes(data)
    print(f"{target.name}: {len(changed)} uniform colours")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sprites", type=Path, default=Path("jogo/PSP_GAME/USRDIR/field/sdchr"))
    parser.add_argument("--output", type=Path, default=Path("assets/field/uniforms"))
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    for pose in ("sla", "ver"):
        for source, target, colours in (
            ("fem", "fob", FEMALE_BLUE),
            ("play", "mry", MALE_YELLOW),
            ("boy", "bry", MALE_YELLOW),
            ("play", "mob", MALE_BLUE),
            ("boy", "bob", MALE_BLUE),
        ):
            recolour(args.sprites / f"sd_{source}_{pose}.gim", args.output / f"sd_{target}_{pose}.gim", colours)


if __name__ == "__main__":
    main()
