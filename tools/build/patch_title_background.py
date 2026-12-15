"""Install the built-in title background into an installed game's native EHP archives."""
import argparse
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools" / "game"))
import ehp

LANGUAGES = "efgisj"
MEMBER = "tf_jaden_bg.gim"
LEGACY_MEMBER = "tf_jaden_title_bg.gim"
ASSET = ROOT / "assets" / "title" / "title_bg.gim"


def patch_game_data(game_data):
    title_dir = game_data / "PSP_GAME" / "USRDIR" / "title_menu"
    if not title_dir.is_dir():
        raise FileNotFoundError(f"title-menu data is missing from {game_data}")
    background = ASSET.read_bytes()
    if background[:11] != b"MIG.00.1PSP":
        raise ValueError(f"invalid title background GIM: {ASSET}")

    for language in LANGUAGES:
        archive = title_dir / f"title_menu_{language}.ehp"
        source = archive.read_bytes()
        tag, members = ehp.ler(source)
        managed_names = {MEMBER.lower(), LEGACY_MEMBER.lower()}
        matches = [(name, data) for name, data in members if name.lower() in managed_names]
        names = [name.lower() for name, _ in members]
        if len(matches) > 1:
            raise ValueError(f"{archive} contains duplicate title background entries")
        if (
            matches
            and matches[0][0].lower() == MEMBER.lower()
            and matches[0][1] == background
            and names == sorted(names)
        ):
            print(f"already patched: {archive}")
            continue

        updated = [(name, data) for name, data in members if name.lower() not in managed_names]
        insert_at = next(
            (i for i, (name, _) in enumerate(updated) if name.lower() > MEMBER.lower()),
            len(updated),
        )
        updated.insert(insert_at, (MEMBER, background))
        packed = ehp.montar(updated, tag)
        check_tag, checked = ehp.ler(packed)
        if check_tag != tag or dict(checked).get(MEMBER) != background:
            raise ValueError(f"failed to verify patched archive: {archive}")
        if [(n, d) for n, d in checked if n.lower() not in managed_names] != [
            (n, d) for n, d in members if n.lower() not in managed_names
        ]:
            raise ValueError(f"unrelated members changed in {archive}")

        temporary = archive.with_suffix(archive.suffix + ".tmp")
        temporary.write_bytes(packed)
        temporary.replace(archive)
        print(f"patched native archive: {archive} ({len(source)} -> {len(packed)} bytes)")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("game_data", type=Path, help="installed game-data directory, such as jogo/")
    args = parser.parse_args()
    patch_game_data(args.game_data.resolve())


if __name__ == "__main__":
    main()
