"""Install custom title artwork into the installed game's native EHP archives."""
import argparse
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools" / "game"))
import ehp

LANGUAGES = "efgisj"
BACKGROUND = "tf_jaden_bg.gim"
LEGACY_BACKGROUND = "tf_jaden_title_bg.gim"
NAME_SCENE = "fema_name01"
PORTRAIT_TILES = {f"{NAME_SCENE}{i:04}.gim" for i in range(21, 28)}
BACKGROUND_TILES = {f"tf_jaden_hd{i}.gim" for i in range(4)}


def name_scene_members(members, tiles):
    """Reuse the original motion and scenery with a second portrait."""
    animation = members["chra_make01.ehf"]
    if not animation.startswith(b"EHF\x1a"):
        raise ValueError("unexpected name-screen animation format")
    for name in tiles:
        original = ("chra_make01" + name[len(NAME_SCENE):-4]).encode() + b"\0"
        replacement = name[:-4].encode() + b"\0"
        if len(original) != len(replacement) or animation.count(original) != 1:
            raise ValueError(f"cannot locate the animation texture for {name}")
        animation = animation.replace(original, replacement)
    return {**tiles, f"{NAME_SCENE}.ehf": animation,
            f"{NAME_SCENE}.tmf": members["chra_make01.tmf"]}


def read_background_tiles():
    _, members = ehp.ler((ROOT / "assets/title/title_bg_hd.ehp").read_bytes())
    tiles = dict(members)
    if len(members) != len(BACKGROUND_TILES) or tiles.keys() != BACKGROUND_TILES:
        raise ValueError("the HD title background must contain four tiles")
    if any(not data.startswith(b"MIG.00.1PSP") for data in tiles.values()):
        raise ValueError("invalid HD title GIM")
    return tiles


def patch_archive(archive, tag, members, additions, obsolete=()):
    managed = additions.keys() | set(obsolete)
    preserved = [(name, data) for name, data in members if name.lower() not in managed]
    updated = sorted(preserved + list(additions.items()), key=lambda item: item[0].lower())
    if updated == members:
        print(f"already patched: {archive}")
        return
    packed = ehp.montar(updated, tag)
    if ehp.ler(packed) != (tag, updated):
        raise ValueError(f"failed to verify patched archive: {archive}")
    temporary = archive.with_suffix(archive.suffix + ".tmp")
    temporary.write_bytes(packed)
    temporary.replace(archive)
    print(f"patched native title assets: {archive}")


def patch_game_data(game_data):
    title_dir = game_data / "PSP_GAME" / "USRDIR" / "title_menu"
    if not title_dir.is_dir():
        raise FileNotFoundError(f"title-menu data is missing from {game_data}")

    background = (ROOT / "assets/title/title_bg.gim").read_bytes()
    background_tiles = read_background_tiles()
    _, tile_members = ehp.ler((ROOT / "assets/title/female_name_tiles.ehp").read_bytes())
    tiles = dict(tile_members)
    if len(tile_members) != len(PORTRAIT_TILES) or tiles.keys() != PORTRAIT_TILES:
        raise ValueError("the female portrait must contain six color tiles and the auxiliary silhouette texture")
    if any(not data.startswith(b"MIG.00.1PSP") for data in [background, *tiles.values()]):
        raise ValueError("invalid custom title GIM")

    for language in LANGUAGES:
        archive = title_dir / f"title_menu_{language}.ehp"
        tag, members = ehp.ler(archive.read_bytes())
        additions = {BACKGROUND: background, **background_tiles, **name_scene_members(dict(members), tiles)}
        patch_archive(archive, tag, members, additions, (LEGACY_BACKGROUND,))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    target = parser.add_mutually_exclusive_group(required=True)
    target.add_argument("game_data", nargs="?", type=Path, help="installed game-data directory, such as jogo/")
    target.add_argument("--title-archive", type=Path, help="add the HD tiles to an existing localized title archive")
    args = parser.parse_args()
    if args.title_archive:
        tag, members = ehp.ler(args.title_archive.read_bytes())
        patch_archive(args.title_archive, tag, members, read_background_tiles())
    else:
        patch_game_data(args.game_data.resolve())


if __name__ == "__main__":
    main()
