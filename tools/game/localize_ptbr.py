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
CONTROL = (r"\u300a[^\u300b\0]*\u300b|\$C[0-9A-Fa-f]|\$[A-Z][0-9]|\$[A-Za-z]+[0-9]*|\$[0-9]+"
           r"|%(?:[0-9]+\$)?[-+.0-9]*[a-zA-Z%]")
FORMAT = re.compile(r"(" + CONTROL + r"|[\r\n\t\x01-\x1f]+)")
# Single line breaks often wrap a sentence rather than ending it.
CONTEXT_FORMAT = re.compile(r"(" + CONTROL + r"|\n{2,}|[\r\t\x01-\x09\x0b-\x1f]+)")
SENTENCE_END = re.compile(r"[.!?…:][\"'”’]?$")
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


def context_key(part):
    lines = part.strip(" \n\u3000").split("\n")
    if len(lines) < 2 or not all(line.strip() for line in lines):
        return None
    if not SENTENCE_END.search(lines[-1].rstrip()):
        return None
    if all(SENTENCE_END.search(line.rstrip()) for line in lines[:-1]):
        return None
    return " ".join(" ".join(lines).split())


def collect_context(base):
    found = Counter()
    for path, _, _, _, tables in archives(base):
        if path.parts[0] not in ("script", "duel", "duelsys"):
            continue
        for _, _, table in tables:
            for _, text, _ in table.strings():
                for part in CONTEXT_FORMAT.split(text)[::2]:
                    key = context_key(part)
                    if key and eligible(key):
                        found[key] += 1
    return found


def reflow_context(part, translation):
    original = part.strip(" \n\u3000")
    start = part.index(original)
    lines = original.split("\n")
    words = translation.split()
    if len(words) < len(lines) or FORMAT.search(translation):
        return None
    # Preserve the number and position of explicit page breaks and distribute
    # translated words over the original number of lines.
    result = []
    for index, line in enumerate(lines[:-1]):
        remaining = len(lines) - index - 1
        goal = len(" ".join(words)) * len(line.strip()) / sum(len(s.strip()) for s in lines[index:])
        count = min(range(1, len(words) - remaining + 1),
                    key=lambda n: abs(len(" ".join(words[:n])) - goal))
        result.append(" ".join(words[:count]))
        words = words[count:]
    result.append(" ".join(words))
    if max(map(len, result)) > max(40, max(map(len, lines)) + 5):
        return None
    return part[:start] + "\n".join(result) + part[start + len(original):]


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


def substitute_words(text, replacements):
    words = sorted(replacements, key=len, reverse=True)
    pattern = re.compile(r"\b(?:" + "|".join(re.escape(word) for word in words) + r")\b", re.I)

    def replace(match):
        old = match[0]
        new = replacements[old.lower()]
        if old.isupper():
            return new.upper()
        return new[0].upper() + new[1:] if old[0].isupper() else new

    return pattern.sub(replace, text)


BRAZILIAN_WORDS = {
    "ecrã": "tela", "ecrãs": "telas", "ficheiro": "arquivo", "ficheiros": "arquivos",
    "equipa": "equipe", "equipas": "equipes", "rapariga": "garota", "raparigas": "garotas",
    "miúdo": "garoto", "miúda": "garota", "miúdos": "garotos", "miúdas": "garotas",
    "camião": "caminhão", "camiões": "caminhões", "autocarro": "ônibus", "comboio": "trem",
    "aceder": "acessar", "acederá": "acessará", "utilizador": "usuário", "utilizadores": "usuários",
    "actual": "atual", "actualmente": "atualmente", "actualizar": "atualizar",
    "actualização": "atualização", "colecção": "coleção", "colecções": "coleções",
    "activar": "ativar", "activação": "ativação", "activado": "ativado", "activada": "ativada",
    "activamente": "ativamente", "activo": "ativo", "activa": "ativa", "adopção": "adoção",
    "protecção": "proteção", "selecção": "seleção", "projecto": "projeto", "objecto": "objeto",
    "objectivo": "objetivo", "objectivos": "objetivos", "correcto": "correto", "correcta": "correta",
    "incorrecto": "incorreto", "incorrecta": "incorreta", "directamente": "diretamente",
    "directo": "direto", "directa": "direta", "reacção": "reação", "acção": "ação",
    "acções": "ações", "facto": "fato", "factos": "fatos",
    "óptimo": "ótimo", "óptima": "ótima", "óptimos": "ótimos", "óptimas": "ótimas",
    "fixe": "legal", "fixes": "legais", "chumbei": "reprovei", "chumbou": "reprovou",
    "noutra": "em outra", "noutro": "em outro",
    "controlos": "controles", "controlo": "controle",
    "cafetaria": "refeitório", "cafetarias": "refeitórios", "pequeno-almoço": "café da manhã",
    "partilhar": "compartilhar", "partilha": "compartilha",
    "pormenor": "detalhe", "pormenores": "detalhes", "bilhete de identidade": "identidade",
    "teu": "seu", "teus": "seus", "tua": "sua", "tuas": "suas",
}

DUEL_WORDS = {
    "deck de fusão": "baralho de fusão", "deck da fusão": "baralho de fusão",
    "deck lateral": "baralho auxiliar", "deck lado": "baralho auxiliar", "side deck": "baralho auxiliar",
    "fusion deck": "baralho de fusão", "deck": "baralho", "decks": "baralhos", "convés": "baralho",
    "conveses": "baralhos", "duels": "duelos", "duel": "duelo", "duelists": "duelistas",
}


def polish_machine_text(source, target, names):
    if source in names or source.rstrip("!?.") in names:
        return source
    target = re.sub(r" +", " ", target.replace("\u2581", " ")).strip()
    target = re.sub(r" +([,.;:!?])", r"\1", target)
    target = substitute_words(target, BRAZILIAN_WORDS)
    target = substitute_words(target, {
        "tu tens": "você tem", "tu podes": "você pode", "tu queres": "você quer", "tu vais": "você vai",
        "tu deves": "você deve", "tu sabes": "você sabe", "tu és": "você é", "tu estás": "você está",
        "tu foste": "você foi", "tu viste": "você viu", "tu ganhaste": "você ganhou", "tu perdeste": "você perdeu",
        "estás": "está", "tens": "tem", "podes": "pode", "queres": "quer", "vais": "vai",
        "deves": "deve", "sabes": "sabe", "ganhaste": "ganhou", "perdeste": "perdeu",
        "respeites": "respeite", "vamos a isso": "vamos nessa", "vamos a isto": "vamos nessa",
    })
    # European Portuguese frequently uses 'estar a' with an infinitive.
    target = re.sub(r"\b(estou|está|estamos|estão|estava|estavam) a ([a-záéíóúç]+?)(ar|er|ir)\b",
                    lambda m: m[1] + " " + m[2] + {"ar": "ando", "er": "endo", "ir": "indo"}[m[3]], target, flags=re.I)
    target = re.sub(r"\b([Oo])s cartões\b", lambda m: ("A" if m[1].isupper() else "a") + "s cartas", target)
    target = re.sub(r"\b([Oo]) cartão\b(?! de memória)", lambda m: ("A" if m[1].isupper() else "a") + " carta", target)
    target = re.sub(r"\b(?:cartão|cartões)\b(?! de memória)", lambda m: "carta" if m[0] == "cartão" else "cartas", target)
    target = re.sub(r"\b(?:Academia (?:de )?Duels?|Duel Academy)\b", "Academia de Duelos", target, flags=re.I)
    target = substitute_words(target, DUEL_WORDS)
    if re.search(r"\bspell(?:s)?\b", source, re.I):
        target = substitute_words(target, {"feitiço": "magia", "feitiços": "magias", "ortográfica": "magia",
                                           "cartas feiticeiras": "cartas de magia", "feitiço rápido": "magia rápida"})
    if re.search(r"\bsandwich(?:es)?\b", source, re.I):
        target = substitute_words(target, {"uma sandes": "um sanduíche", "a sandes": "o sanduíche",
                                           "as sandes": "os sanduíches", "sandes": "sanduíches"})
    if re.search(r"\bSlifer\b", source, re.I):
        target = re.sub(r"\bsalva-vidas\b", "Slifer", target, flags=re.I)
        target = re.sub(r"\b(?:Slifer Red|vermelho[- ](?:de )?Slifer)\b", "Slifer Vermelho", target, flags=re.I)
    target = re.sub(r"\b(?:Ra Yellow|amarelo Ra)\b", "Ra Amarelo", target, flags=re.I)
    target = re.sub(r"\b(?:Obelisk Blue|Obelisco Blue|azul (?:de )?Obelisco)\b", "Obelisco Azul", target, flags=re.I)
    target = re.sub(r"\bShadow Riders\b", "Cavaleiros das Sombras", target)
    target = re.sub(r"\bSpirit Keys\b", "Chaves Espirituais", target)
    # Quoted card names remain consistent with the untranslated card database.
    originals, translated = list(QUOTED.finditer(source)), list(QUOTED.finditer(target))
    if len(originals) == len(translated):
        for original, translation in reversed(list(zip(originals, translated))):
            if original[1] in names:
                start, end = translation.span(1)
                target = target[:start] + original[1] + target[end:]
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


def machine_translate(found, memory_path, reviewed, model, workers, beam_size=1):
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
        results = translator.translate_batch(inputs, beam_size=beam_size, max_batch_size=1024,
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


def build(base, output, automatic, reviewed, font, contextual=None):
    from localize_ptbr_graphics import localized_graphics

    names = card_names(base)
    memory = {key: polish_machine_text(key, text, names) for key, text in automatic.items()} | reviewed
    context_memory = {}
    for key, text in (contextual or {}).items():
        target = polish_machine_text(key, text, names)
        # Extremely short contextual outputs can drop an entire clause. Keep
        # the existing fragment translations for those unless manually reviewed.
        if len(target) >= 0.55 * len(key):
            context_memory[key] = target
    context_memory.update(reviewed)

    def translate_fragments(source):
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

    def translate(source):
        if source in reviewed:
            return translate_fragments(source)
        parts = CONTEXT_FORMAT.split(source)
        for i in range(0, len(parts), 2):
            part = parts[i]
            key = context_key(part)
            target = context_memory.get(key)
            formatted = reflow_context(part, target) if target and target != key else None
            parts[i] = formatted if formatted is not None else translate_fragments(part)
        target = "".join(parts)
        return target if FORMAT.findall(source) == FORMAT.findall(target) else translate_fragments(source)

    counts = Counter()
    for path, raw, tag, members, tables in archives(base):
        replacements = localized_graphics(path, members, font)
        for index, data, table in tables:
            translator = translate if path.parts[0] in ("script", "duel", "duelsys") else translate_fragments
            updated_index, updated_text, changed = table.rebuild(translator)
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
        "name=Português (Brasil)\nversion=0.2\ndescription=Localização do Tag Force Redux\n",
        encoding="utf-8")
    print("Translated strings by area:", dict(counts))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("extract", "model", "translate", "context", "build"))
    parser.add_argument("--game", type=Path, default=ROOT / "jogo/PSP_GAME/USRDIR")
    parser.add_argument("--model", type=Path, default=ROOT / "gen/ptbr/model")
    parser.add_argument("--memory", type=Path, default=ROOT / "gen/ptbr/memory.json")
    parser.add_argument("--context-memory", type=Path, default=ROOT / "gen/ptbr/context_memory.json")
    parser.add_argument("--reviewed", type=Path, default=ROOT / "assets/localization/pt-BR.json")
    parser.add_argument("--output", type=Path, default=ROOT / "mods/PortugueseBrazil")
    parser.add_argument("--font", type=Path, default=Path("C:/Windows/Fonts/ariblk.ttf"))
    parser.add_argument("--workers", type=int, default=6)
    args = parser.parse_args()

    if args.action == "model":
        prepare_model(args.model / "en-pt.argosmodel", args.model)
    elif args.action == "build":
        build(args.game, args.output, load_json(args.memory), load_json(args.reviewed), args.font,
              load_json(args.context_memory))
    elif args.action == "context":
        found = collect_context(args.game)
        reviewed = load_json(args.reviewed) | load_json(args.memory)
        # Existing complete sentences can be reused without translating them again.
        context = load_json(args.context_memory)
        for key in found:
            if key in reviewed:
                context.setdefault(key, reviewed[key])
        save_json(args.context_memory, context)
        machine_translate(found, args.context_memory, load_json(args.reviewed), args.model, args.workers, beam_size=3)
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
