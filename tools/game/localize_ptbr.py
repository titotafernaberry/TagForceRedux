"""Extract, translate and repack the English text resources of Tag Force EU.

Only the optional translate command requires CTranslate2 and SentencePiece.
The translation memory can be reviewed or edited as UTF-8 JSON before packing.
"""
import argparse
from collections import Counter
from dataclasses import dataclass
import gzip
import json
from pathlib import Path
import re
import struct

import ehp


LANGUAGE_ARCHIVE = re.compile(r"_(?:f|g|i|s|j|fra|ger|ita|spa|jpn)\.ehp$", re.I)
LANGUAGE_MEMBER = re.compile(r"_(?:f|g|i|s|j)\.bin$", re.I)
STORY_INDEX = re.compile(r"(.*)Ie\.bin(\.gz)?$")
# Formatting commands must survive the round trip, including player-name tokens and card references.
FORMAT = re.compile(
    r"(\u300a[^\u300b\0]*\u300b|\$C[0-9A-Fa-f]|\$[A-Z][0-9]|\$[A-Za-z]+[0-9]*"
    r"|%(?:[0-9]+\$)?[-+.0-9]*[a-zA-Z%]|[\r\n\t\x01-\x1f]+)"
)
HAS_WORD = re.compile(r"[A-Za-z]{2,}")
QUOTED = re.compile(r'["“]([^"“”]+)["”]')
ROOT = Path(__file__).resolve().parents[2]


def unpack_member(data):
    return gzip.decompress(data) if data.startswith(b"\x1f\x8b") else data


def repack_member(old, new):
    return gzip.compress(new, mtime=0) if old.startswith(b"\x1f\x8b") else new


@dataclass
class TextTable:
    prefix: bytes
    index: bytes
    index_tail: bytes
    content: bytes
    unit: int

    @property
    def offsets(self):
        return [n * self.unit for n, in struct.iter_unpack("<I", self.index)]

    def strings(self):
        offsets = sorted(set(self.offsets))
        if not offsets or len(self.content) % 2:
            raise ValueError("invalid text table")
        for start, end in zip(offsets, offsets[1:] + [len(self.content)]):
            if start == len(self.content):
                yield start, "", b""
                continue
            if start % 2 or not 0 <= start < end <= len(self.content):
                raise ValueError("invalid string offset")
            span = self.content[start:end]
            word = span.decode("utf-16-le")
            string, sep, _ = word.partition("\0")
            if not sep:
                raise ValueError("unterminated string")
            used = len(string.encode("utf-16-le"))
            yield start, string, span[used:]

    def rebuild(self, translate):
        data = bytearray()
        offsets = self.offsets
        data += self.content[:min(offsets)]
        aligned = all(n % 4 == 0 for n in offsets)
        lookup = {}
        changed = 0
        for start, old, suffix in self.strings():
            lookup[start] = len(data) // self.unit
            new = translate(old)
            changed += old != new
            data += new.encode("utf-16-le") + suffix
            if aligned:
                data += b"\0" * (-len(data) % 4)
        index = b"".join(struct.pack("<I", lookup[old]) for old in offsets)
        return self.prefix + index + self.index_tail, bytes(data), changed


def common_table(raw):
    if len(raw) < 16:
        return None
    count, index, text = struct.unpack_from("<III", raw)
    if not (0 < count <= 30000 and index == 12 and text == index + count * 4 < len(raw)):
        return None
    table = TextTable(raw[:index], raw[index:text], b"", raw[text:], 1)
    # Menu tables use byte offsets. Campaign index files use UTF-16 code units.
    list(table.strings())
    return table


def archive_paths(base):
    for path in sorted(base.rglob("*.ehp")):
        area = path.relative_to(base).parts[0]
        if LANGUAGE_ARCHIVE.search(path.name):
            continue
        if area == "script" and not path.name.endswith("_e.ehp"):
            continue
        if path.name.startswith("always_") and not path.name.endswith("_eng.ehp"):
            continue
        yield path.relative_to(base)


def find_tables(path, members):
    if path.parts[0] == "script":
        for name in members:
            match = STORY_INDEX.fullmatch(name)
            if not match:
                continue
            data_name = match[1] + "Le.bin" + (match[2] or "")
            if data_name not in members:
                continue
            if match[1] == "ImpChrMsg":  # Character names used by the story and PDA.
                continue
            yield name, data_name, TextTable(
                b"", unpack_member(members[name]), b"", unpack_member(members[data_name]), 2)
        return

    for name, member in members.items():
        if not name.endswith(".bin") or name.startswith("CARD_") or LANGUAGE_MEMBER.search(name):
            continue
        if name.startswith("ocg_packname_"):  # Trading-card set names.
            continue
        if name == "DLG_Indx_E.bin":
            data_name = "DLG_Text_E.bin"
            yield name, data_name, TextTable(b"", member, b"", members[data_name], 1)
        elif name == "pack_str_e.bin":
            offset, = struct.unpack_from("<I", member)
            table = TextTable(member[:4], member[4:offset], b"", member[offset:], 1)
            yield name, name, table
        else:
            table = common_table(member)
            if table:
                yield name, name, table


def archives(base):
    for path in archive_paths(base):
        raw = (base / path).read_bytes()
        if raw[:4] != b"EHP\x03":
            continue
        tag, entries = ehp.ler(raw)
        members = dict(entries)
        yield path, raw, tag, members, find_tables(path, members)


def pieces(text):
    return FORMAT.split(text)


def core(text):
    return text.strip(" \u3000")


def eligible(text):
    return HAS_WORD.search(text) is not None and not text.startswith(("ms0:", "disc0:", "http"))


def collect(base):
    found = Counter()
    totals = Counter()
    for path, _, _, _, tables in archives(base):
        for name, _, table in tables:
            try:
                for _, text, _ in table.strings():
                    totals[path.parts[0]] += bool(text)
                    for part in pieces(text)[::2]:
                        if eligible(core(part)):
                            found[core(part)] += 1
            except ValueError as exc:
                raise ValueError(f"{path}:{name}: {exc}") from exc
    return found, totals


def load_json(path):
    return json.loads(path.read_text(encoding="utf-8")) if path.is_file() else {}


def save_json(path, data):
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_suffix(".tmp")
    temp.write_text(json.dumps(data, sort_keys=True, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    temp.replace(path)


def card_names(base):
    _, entries = ehp.ler((base / "duelsys/cardinfo_eng.ehp").read_bytes())
    return set(dict(entries)["CARD_Name_E.bin"].decode("utf-16-le").split("\0")) - {""}


def polish_machine_text(source, target, names):
    if source in names:
        return source
    target = re.sub(r" +", " ", target.replace("\u2581", " ")).strip()
    originals, translated = list(QUOTED.finditer(source)), list(QUOTED.finditer(target))
    if len(originals) == len(translated):
        for original, translation in reversed(list(zip(originals, translated))):
            if original[1] in names:
                start, end = translation.span(1)
                target = target[:start] + original[1] + target[end:]
    target = re.sub(r" +([,.;:!?])", r"\1", target)
    target = re.sub(r"\b(ecrã|ecrãs)\b", lambda m: "tela" if len(m[0]) == 4 else "telas", target, flags=re.I)
    target = re.sub(r"\b([Ee])stás\b", lambda m: "Você está" if m[1].isupper() else "está", target)
    target = re.sub(r"\btu (tens|podes|queres|vais|deves|sabes)\b", lambda m: (
        "Você " if m[0][0].isupper() else "você ") + {
        "tens": "tem", "podes": "pode", "queres": "quer", "vais": "vai", "deves": "deve", "sabes": "sabe",
    }[m[1].lower()], target, flags=re.I)
    target = re.sub(r"\b([Oo])s cartões\b", lambda m: ("A" if m[1].isupper() else "a") + "s cartas", target)
    target = re.sub(r"\b([Oo]) cartão\b(?! de memória)", lambda m: ("A" if m[1].isupper() else "a") + " carta", target)
    target = re.sub(r"\b(?:cartão|cartões)\b(?! de memória)", lambda m: "carta" if m[0] == "cartão" else "cartas", target)
    target = target.replace("Academia Duel", "Academia de Duelos").replace("Duel Academy", "Academia de Duelos")
    target = re.sub(r"\bDuel\b", "Duelo", target)
    return target or source


def prepare_model(package, destination):
    import zipfile

    with zipfile.ZipFile(package) as archive:
        for name in archive.namelist():
            parts = Path(name).parts
            if len(parts) < 2 or not (parts[1] == "model" or parts[1] == "sentencepiece.model"):
                continue
            relative = Path(*parts[1:])
            if ".." in relative.parts or relative.is_absolute() or name.endswith("/"):
                continue
            filename = destination / relative
            filename.parent.mkdir(parents=True, exist_ok=True)
            filename.write_bytes(archive.read(name))


def machine_translate(found, memory_path, reviewed, model, workers):
    from ctranslate2 import Translator
    from sentencepiece import SentencePieceProcessor

    memory = load_json(memory_path)
    pending = [text for text in found if text not in memory and text not in reviewed]
    pending.sort(key=lambda key: (len(key) // 20, -found[key]))
    processor = SentencePieceProcessor(model_file=str(model / "sentencepiece.model"))
    translator = Translator(str(model / "model"), device="cpu", compute_type="int8",
                            inter_threads=2 if workers >= 4 else 1, intra_threads=max(1, workers // 2))
    total = len(pending)
    print(f"{total} translation units pending", flush=True)
    for first in range(0, total, 256):
        batch = pending[first:first + 256]
        inputs = processor.encode(batch, out_type=str)
        results = translator.translate_batch(inputs, beam_size=1, max_batch_size=1024,
                                             batch_type="tokens", max_decoding_length=384)
        for key, result in zip(batch, results):
            text = processor.decode(result.hypotheses[0]).strip()
            memory[key] = text if text and "<unk>" not in text else key
        save_json(memory_path, memory)
        print(f"{first + len(batch)}/{total}", flush=True)


def member_offsets(raw, names):
    return {name: struct.unpack_from("<I", raw, 20 + 8 * i)[0] for i, name in enumerate(names)}


def pack_archive(path, original, tag, members, replacements):
    entries = [(name, replacements.get(name, data)) for name, data in members.items()]
    packed = ehp.montar(entries, tag)
    old = member_offsets(original, members)
    new = member_offsets(packed, members)
    relocation = {offset: new[name] for name, offset in old.items()}
    # Cut-in and texture lists reference member positions directly, separately from the EHP directory.
    for i, (name, data) in enumerate(entries):
        if not name.endswith("-ptrs.txt"):
            continue
        offsets = [offset for offset, in struct.iter_unpack("<I", data)]
        unknown = set(offsets) - relocation.keys() - {0, 0xFFFFFFFF}
        if unknown:
            raise ValueError(f"{path}:{name}: unknown archive pointers {sorted(unknown)[:5]}")
        entries[i] = (name, b"".join(struct.pack("<I", relocation.get(at, at)) for at in offsets))
    packed = ehp.montar(entries, tag)
    if ehp.ler(packed) != (tag, entries):
        raise ValueError(f"failed to verify {path}")
    return packed


def build(base, output, automatic, reviewed, font):
    from localize_ptbr_graphics import localized_graphics

    names = card_names(base)
    memory = {key: polish_machine_text(key, text, names) for key, text in automatic.items()} | reviewed

    def translate(source):
        if source in memory:
            target = memory[source]
            return target if FORMAT.findall(source) == FORMAT.findall(target) else source
        split = pieces(source)
        for i in range(0, len(split), 2):
            part = split[i]
            short = core(part)
            if short and short in memory:
                start = part.index(short)
                split[i] = part[:start] + memory[short] + part[start + len(short):]
        target = "".join(split)
        return target if FORMAT.findall(source) == FORMAT.findall(target) else source

    counts = Counter()
    for path, raw, tag, members, tables in archives(base):
        replacements = localized_graphics(path, members, font)
        for index, data, table in tables:
            updated_index, updated_text, changed = table.rebuild(translate)
            if not changed:
                continue
            if index == data:
                replacements[index] = updated_index + updated_text
            else:
                replacements[index] = repack_member(members[index], updated_index)
                replacements[data] = repack_member(members[data], updated_text)
            counts[path.parts[0]] += changed
        if not replacements:
            continue
        payload = pack_archive(path, raw, tag, members, replacements)
        destination = output / "PSP_GAME/USRDIR" / path
        destination.parent.mkdir(parents=True, exist_ok=True)
        temporary = destination.with_suffix(".tmp")
        temporary.write_bytes(payload)
        temporary.replace(destination)
    output.mkdir(parents=True, exist_ok=True)
    (output / "mod.txt").write_text(
        "name=Português (Brasil)\nversion=0.1\ndescription=Localização do Tag Force Redux\n",
        encoding="utf-8")
    print("Translated strings by area:", dict(counts))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("extract", "model", "translate", "build"))
    parser.add_argument("--game", type=Path, default=ROOT / "jogo/PSP_GAME/USRDIR")
    parser.add_argument("--model", type=Path, default=ROOT / "gen/ptbr/model")
    parser.add_argument("--memory", type=Path, default=ROOT / "gen/ptbr/memory.json")
    parser.add_argument("--reviewed", type=Path, default=ROOT / "assets/localization/pt-BR.json")
    parser.add_argument("--output", type=Path, default=ROOT / "mods/PortugueseBrazil")
    parser.add_argument("--font", type=Path, default=Path("C:/Windows/Fonts/ariblk.ttf"))
    parser.add_argument("--workers", type=int, default=6)
    args = parser.parse_args()

    if args.action == "model":
        prepare_model(args.model / "en-pt.argosmodel", args.model)
    elif args.action == "build":
        build(args.game, args.output, load_json(args.memory), load_json(args.reviewed), args.font)
    else:
        found, totals = collect(args.game)
        print("Text references by area:", dict(totals), flush=True)
        print(f"{len(found)} distinct translation units", flush=True)
        if args.action == "extract":
            save_json(args.memory.with_name("source.json"), found)
        else:
            machine_translate(found, args.memory, load_json(args.reviewed), args.model, args.workers)


if __name__ == "__main__":
    main()
