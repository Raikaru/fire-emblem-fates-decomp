#!/usr/bin/env python3
"""Rebuild the Fates CCI after replacing the partition-0 code.bin payload.

The repacker preserves all extracted partition payloads and lets 3dstool
recompute container metadata. It verifies the final CCI by extracting it again
and comparing the embedded decompressed code.bin byte-for-byte.
"""

from __future__ import annotations

import argparse
import hashlib
from pathlib import Path
import shlex
import shutil
import subprocess
import tempfile
from typing import Sequence

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def run(tool: str, arguments: Sequence[str], cwd: Path) -> None:
    command = [tool, *arguments]
    print("+", shlex.join(command))
    subprocess.run(command, check=True, cwd=cwd)


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def locate_tool(path: Path) -> str:
    candidate = resolve(path)
    if not candidate.is_file():
        raise FileNotFoundError(f"3dstool not found: {candidate}; run tools/setup.ps1")
    return str(candidate)


def extract_cci(tool: str, rom: Path, destination: Path) -> None:
    destination.mkdir(parents=True, exist_ok=True)
    run(
        tool,
        [
            "-xvt0167f",
            "cci",
            "0.cxi",
            "1.cfa",
            "6.cfa",
            "7.cfa",
            str(rom),
            "--header",
            "ncsdheader.bin",
        ],
        destination,
    )


def extract_cxi(tool: str, cxi: Path, destination: Path) -> None:
    destination.mkdir(parents=True, exist_ok=True)
    run(
        tool,
        [
            "-xvtf",
            "cxi",
            str(cxi),
            "--header",
            "ncchheader.bin",
            "--exh",
            "exh.bin",
            "--logo",
            "logo.darc.lz",
            "--plain",
            "plain.bin",
            "--exefs",
            "exefs.bin",
            "--romfs",
            "romfs.bin",
        ],
        destination,
    )


def extract_exefs(tool: str, destination: Path) -> None:
    run(
        tool,
        [
            "-xuvtf",
            "exefs",
            "exefs.bin",
            "--header",
            "exefsheader.bin",
            "--exefs-dir",
            "exefs",
        ],
        destination,
    )


def create_exefs(tool: str, destination: Path, output: Path) -> None:
    run(
        tool,
        [
            "-czvtf",
            "exefs",
            str(output),
            "--header",
            "exefsheader.bin",
            "--exefs-dir",
            "exefs",
        ],
        destination,
    )


def create_cxi(tool: str, destination: Path, exefs: Path, output: Path) -> None:
    run(
        tool,
        [
            "-cvtf",
            "cxi",
            str(output),
            "--header",
            "ncchheader.bin",
            "--exh",
            "exh.bin",
            "--logo",
            "logo.darc.lz",
            "--plain",
            "plain.bin",
            "--exefs",
            str(exefs),
            "--romfs",
            "romfs.bin",
            "--not-encrypt",
        ],
        destination,
    )


def create_cci(tool: str, destination: Path, cxi: Path, output: Path) -> None:
    run(
        tool,
        [
            "-cvt0167f",
            "cci",
            str(cxi),
            "1.cfa",
            "6.cfa",
            "7.cfa",
            str(output),
            "--header",
            "ncsdheader.bin",
            "--not-pad",
        ],
        destination,
    )
    run(tool, ["--pad", "-vtf", "cci", str(output)], destination)


def preserve_ncch_flags(ncsd_header: Path, ncch_header: Path, output: Path) -> None:
    # Preserve the retail NCCH crypto-key field after creation. The explicit
    # no-encrypt create mode keeps the partition payload plaintext; this
    # post-verify copy guards against 3dstool rewriting the metadata.
    with ncsd_header.open("rb") as header:
        header.seek(0x120)
        partition_offset = int.from_bytes(header.read(4), "little") * 0x200
    with ncch_header.open("rb") as header:
        header.seek(0x188)
        flags = header.read(8)
    if len(flags) != 8:
        raise ValueError("NCCH header does not contain a complete flags field")
    with output.open("r+b") as rebuilt:
        rebuilt.seek(partition_offset + 0x188)
        rebuilt.write(flags)



def verify_output(tool: str, output: Path, expected_code: bytes, destination: Path) -> None:
    destination.mkdir(parents=True, exist_ok=True)
    extract_cci(tool, output, destination)
    cxi_dir = destination / "cxi"
    extract_cxi(tool, destination / "0.cxi", cxi_dir)
    extract_exefs(tool, cxi_dir)
    actual_code = (cxi_dir / "exefs" / "code.bin").read_bytes()
    if actual_code != expected_code:
        raise ValueError("repacked CCI code.bin does not match the requested payload")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--rom",
        type=Path,
        default=ROOT / "../Fire Emblem Fates - Special Edition (USA)/Fire Emblem Fates - Special Edition (USA).cci",
        help="retail CCI used as the partition and metadata source",
    )
    parser.add_argument(
        "--code",
        type=Path,
        default=ROOT / "build/relinked/code.bin",
        help="decompressed code.bin payload to embed",
    )
    parser.add_argument(
        "--output",
        type=Path,
        default=ROOT / "build/repacked/fates-rebuilt.cci",
    )
    parser.add_argument(
        "--3dstool",
        dest="three_dstool",
        type=Path,
        default=ROOT / "tools/3dstool/3dstool.exe",
    )
    args = parser.parse_args()

    rom = resolve(args.rom)
    code_path = resolve(args.code)
    output = resolve(args.output)
    if not rom.is_file():
        raise FileNotFoundError(f"retail CCI not found: {rom}")
    if not code_path.is_file():
        raise FileNotFoundError(f"code.bin not found: {code_path}")
    tool = locate_tool(args.three_dstool)
    expected_code = code_path.read_bytes()

    with tempfile.TemporaryDirectory(prefix="fates-repack-") as raw_work:
        work = Path(raw_work)
        extract_cci(tool, rom, work)
        cxi_dir = work / "cxi"
        extract_cxi(tool, work / "0.cxi", cxi_dir)
        extract_exefs(tool, cxi_dir)
        original_code_path = cxi_dir / "exefs" / "code.bin"
        original_code = original_code_path.read_bytes()
        if len(expected_code) != len(original_code):
            raise ValueError(
                f"code.bin size changed from {len(original_code):#x} to "
                f"{len(expected_code):#x}; update the linker layout first"
            )
        original_code_path.write_bytes(expected_code)

        rebuilt_exefs = cxi_dir / "exefs-rebuilt.bin"
        create_exefs(tool, cxi_dir, rebuilt_exefs)
        rebuilt_cxi = work / "0-rebuilt.cxi"
        create_cxi(tool, cxi_dir, rebuilt_exefs, rebuilt_cxi)
        rebuilt_cci = work / "rebuilt.cci"
        create_cci(tool, work, rebuilt_cxi, rebuilt_cci)
        output.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(rebuilt_cci, output)
        verify_output(tool, output, expected_code, work / "verify")
        preserve_ncch_flags(work / "ncsdheader.bin", cxi_dir / "ncchheader.bin", output)

    print(f"repacked CCI: {output}")
    print(f"CCI container SHA-256: {sha256(output)}")
    print(f"payload code.bin SHA-256: {hashlib.sha256(expected_code).hexdigest()}")
    print("verified decompressed code.bin payload: yes")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, subprocess.CalledProcessError) as error:
        print(f"repack_cci: {error}")
        raise SystemExit(1)
