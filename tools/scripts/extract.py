#!/usr/bin/env python3
"""Extract the Fates executable and the stack-trace files from a 3DS CCI.

The default path extracts only the debug metadata from RomFS.  Use
``--romfs full`` when a complete RomFS tree is needed.
"""

from __future__ import annotations

import argparse
from dataclasses import dataclass
import json
from pathlib import Path
import shutil
import struct
import subprocess
from typing import BinaryIO, Iterable

ROOT = Path(__file__).resolve().parents[2]
DEFAULT_CONFIG = ROOT / "project.json"


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def u64(data: bytes, offset: int) -> int:
    return struct.unpack_from("<Q", data, offset)[0]


def align(value: int, alignment: int) -> int:
    return (value + alignment - 1) & ~(alignment - 1)


def read_at(stream: BinaryIO, offset: int, size: int) -> bytes:
    stream.seek(offset)
    data = stream.read(size)
    if len(data) != size:
        raise ValueError(f"short read at 0x{offset:X}: wanted {size}, got {len(data)}")
    return data


def resolve_path(value: str | Path) -> Path:
    path = Path(value)
    return path if path.is_absolute() else ROOT / path


def load_config(path: Path) -> dict:
    return json.loads(path.read_text(encoding="utf-8"))


@dataclass(frozen=True)
class RomFsFile:
    path: str
    data_offset: int
    size: int


class RomFsIndex:
    def __init__(self, rom_path: Path, partition: int) -> None:
        self.rom_path = rom_path
        self.partition = partition
        with rom_path.open("rb") as stream:
            ncsd = read_at(stream, 0, 0x200)
            if ncsd[0x100:0x104] != b"NCSD":
                raise ValueError(f"{rom_path} is not an NCSD/CCI image")
            part_offset = u32(ncsd, 0x120 + partition * 0x10) * 0x200
            part_size = u32(ncsd, 0x124 + partition * 0x10) * 0x200
            if part_size == 0:
                raise ValueError(f"CCI partition {partition} is empty")
            ncch = read_at(stream, part_offset, 0x200)
            if ncch[0x100:0x104] != b"NCCH":
                raise ValueError(f"CCI partition {partition} is not an NCCH")
            romfs_offset = u32(ncch, 0x1B0) * 0x200
            romfs_size = u32(ncch, 0x1B4) * 0x200
            ivfc_offset = part_offset + romfs_offset
            ivfc = read_at(stream, ivfc_offset, 0x5C)
            if ivfc[:4] != b"IVFC":
                raise ValueError("NCCH RomFS does not contain an IVFC header")
            master_hash_size = u32(ivfc, 0x08)
            ivfc_header_size = u32(ivfc, 0x54)
            candidates = [
                align(ivfc_header_size + master_hash_size, 0x1000),
                0x1000,
            ]
            for candidate in candidates:
                if read_at(stream, ivfc_offset + candidate, 4) == b"\x28\x00\x00\x00":
                    romfs_base = ivfc_offset + candidate
                    break
            else:
                raise ValueError("could not locate the RomFS level-3 header")
            romfs_header = read_at(stream, romfs_base, 0x28)
            (
                header_size,
                dir_hash_offset,
                dir_hash_size,
                dir_entry_offset,
                dir_entry_size,
                file_hash_offset,
                file_hash_size,
                file_entry_offset,
                file_entry_size,
                data_offset,
            ) = struct.unpack("<10I", romfs_header)
            self._stream_offset = romfs_base
            self._data_base = romfs_base + data_offset
            self._dir_base = romfs_base + dir_entry_offset
            self._file_base = romfs_base + file_entry_offset
            self._dir_size = dir_entry_size
            self._file_size = file_entry_size
            self._romfs_size = romfs_size

    def _dir_entry(self, offset: int) -> tuple[tuple[int, ...], str]:
        with self.rom_path.open("rb") as stream:
            raw = read_at(stream, self._dir_base + offset, 0x18)
            fields = struct.unpack("<6I", raw)
            name_raw = read_at(stream, self._dir_base + offset + 0x18, fields[5])
        return fields, name_raw.decode("utf-16le")

    def _file_entry(self, offset: int) -> tuple[tuple[int, ...], str]:
        with self.rom_path.open("rb") as stream:
            raw = read_at(stream, self._file_base + offset, 0x20)
            fields = struct.unpack("<IIQQII", raw)
            name_raw = read_at(stream, self._file_base + offset + 0x20, fields[5])
        return fields, name_raw.decode("utf-16le")

    def files(self) -> Iterable[RomFsFile]:
        seen_dirs: set[int] = set()
        seen_files: set[int] = set()

        def walk_dir(offset: int, parent: str) -> Iterable[RomFsFile]:
            if offset in seen_dirs:
                return
            seen_dirs.add(offset)
            fields, name = self._dir_entry(offset)
            current = parent if not name else f"{parent}/{name}" if parent else name
            child_dir = fields[2]
            while child_dir != 0xFFFFFFFF:
                yield from walk_dir(child_dir, current)
                child_fields, _ = self._dir_entry(child_dir)
                child_dir = child_fields[1]
            child_file = fields[3]
            while child_file != 0xFFFFFFFF:
                if child_file not in seen_files:
                    seen_files.add(child_file)
                    file_fields, file_name = self._file_entry(child_file)
                    file_path = f"{current}/{file_name}" if current else file_name
                    yield RomFsFile(file_path, file_fields[2], file_fields[3])
                file_fields, _ = self._file_entry(child_file)
                child_file = file_fields[1]

        yield from walk_dir(0, "")

    def extract(self, paths: Iterable[str], destination: Path) -> list[Path]:
        wanted = {path.replace("\\", "/").lstrip("/") for path in paths}
        index = {entry.path: entry for entry in self.files() if entry.path in wanted}
        missing = sorted(wanted - index.keys())
        if missing:
            raise FileNotFoundError("RomFS files not found: " + ", ".join(missing))
        destination.mkdir(parents=True, exist_ok=True)
        written: list[Path] = []
        with self.rom_path.open("rb") as stream:
            for path in sorted(wanted):
                entry = index[path]
                output = destination / Path(path)
                output.parent.mkdir(parents=True, exist_ok=True)
                stream.seek(self._data_base + entry.data_offset)
                with output.open("wb") as target:
                    remaining = entry.size
                    while remaining:
                        chunk = stream.read(min(1024 * 1024, remaining))
                        if not chunk:
                            raise ValueError(f"short read for RomFS file {path}")
                        target.write(chunk)
                        remaining -= len(chunk)
                written.append(output)
        return written


def run_ctrtool(ctrtool: Path, rom: Path, partition: int, exefs: Path, romfs: Path | None) -> None:
    exefs.mkdir(parents=True, exist_ok=True)
    if romfs is not None:
        romfs.mkdir(parents=True, exist_ok=True)
    command = [
        str(ctrtool),
        f"--ncch={partition}",
        f"--exefsdir={exefs}",
        "--decompresscode",
        str(rom),
    ]
    if romfs is not None:
        command.insert(-1, f"--romfsdir={romfs}")
    print("+", " ".join(command))
    subprocess.run(command, check=True)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--config", type=Path, default=DEFAULT_CONFIG)
    parser.add_argument("--rom", type=Path)
    parser.add_argument("--partition", type=int)
    parser.add_argument("--out", type=Path, default=ROOT / "build")
    parser.add_argument("--ctrtool", type=Path, default=ROOT / "tools/ctrtool/ctrtool.exe")
    parser.add_argument(
        "--romfs",
        choices=("debug", "full", "none"),
        default="debug",
        help="extract only debug metadata (default), the complete RomFS, or no RomFS",
    )
    args = parser.parse_args()
    config = load_config(resolve_path(args.config))
    rom = resolve_path(args.rom or config["rom"])
    partition = args.partition if args.partition is not None else int(config["partition"])
    out = resolve_path(args.out)
    ctrtool = resolve_path(args.ctrtool)
    if not rom.is_file():
        raise FileNotFoundError(f"ROM not found: {rom}")
    if not ctrtool.is_file():
        raise FileNotFoundError(f"CTRTool not found: {ctrtool}")

    exefs = out / "exefs"
    full_romfs = out / "romfs"
    run_ctrtool(ctrtool, rom, partition, exefs, full_romfs if args.romfs == "full" else None)

    if args.romfs == "debug":
        debug = config["debug"]
        paths = [
            f"{debug['romfs_directory']}/{debug['name_file']}",
            f"{debug['romfs_directory']}/{debug['address_file']}",
        ]
        written = RomFsIndex(rom, partition).extract(paths, out / "romfs")
        for path in written:
            print(f"wrote {path.relative_to(ROOT)} ({path.stat().st_size} bytes)")
    elif args.romfs == "full":
        print(f"RomFS extracted to {full_romfs.relative_to(ROOT)}")
    print(f"ExeFS extracted to {exefs.relative_to(ROOT)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
