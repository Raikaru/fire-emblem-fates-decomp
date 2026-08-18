[CmdletBinding()]
param(
    [string]$Rom,
    [switch]$SkipSetup,
    [switch]$FullRomfs,
    [switch]$SkipGhidra,
    [switch]$SkipExtract
)

$ErrorActionPreference = "Stop"
$Root = (Resolve-Path (Join-Path $PSScriptRoot "..")).Path
if ($SkipExtract) {
    $RomPath = $null
} else {
    if ([string]::IsNullOrWhiteSpace($Rom)) {
        throw "-Rom is required unless -SkipExtract is used"
    }
    $RomPath = (Resolve-Path $Rom).Path
}

if (!$SkipSetup) {
    $setup = Join-Path $Root "tools/setup.ps1"
    if ($SkipGhidra) {
        & powershell.exe -NoProfile -ExecutionPolicy Bypass -File $setup -SkipGhidra
    } else {
        & powershell.exe -NoProfile -ExecutionPolicy Bypass -File $setup
    }
    if ($LASTEXITCODE -ne 0) {
        throw "tool setup failed with exit code $LASTEXITCODE"
    }
}

$Python = Join-Path $Root ".venv/Scripts/python.exe"
if (!(Test-Path $Python)) {
    throw "Python environment not found at $Python; rerun without -SkipSetup"
}

function Invoke-ProjectPython([string]$Script, [string[]]$Arguments) {
    & $Python (Join-Path $Root $Script) @Arguments
    if ($LASTEXITCODE -ne 0) {
        throw "$Script failed with exit code $LASTEXITCODE"
    }
}

if ($SkipExtract) {
    # ROM-free deterministic gate: verify committed sources, registries,
    # retail anchors, and generated reports without the retail CCI.
    Invoke-ProjectPython "tools/verify_sources.py" @()
    Write-Host "ROM-free verification complete (no extraction performed)."
    Write-Host "To extract/repack against the retail CCI, rerun without -SkipExtract."
    return
}

$config = Get-Content (Join-Path $Root "project.json") -Raw | ConvertFrom-Json
$textStart = [Convert]::ToInt32($config.code.text_address, 16)
$textEnd = $textStart + [Convert]::ToInt32($config.code.text_size, 16)
$romfsMode = if ($FullRomfs) { "full" } else { "debug" }

Invoke-ProjectPython "tools/scripts/extract.py" @(
    "--rom", $RomPath,
    "--romfs", $romfsMode
)
Invoke-ProjectPython "tools/scripts/stacktrace_to_symbols.py" @(
    "--name", (Join-Path $Root "build/romfs/debug/name.StackTrace"),
    "--addr", (Join-Path $Root "build/romfs/debug/addr.StackTrace"),
    "--out", (Join-Path $Root "build/verify/symbols"),
    "--text-start", ("0x{0:X8}" -f $textStart),
    "--text-end", ("0x{0:X8}" -f $textEnd),
    "--text-only"
)
Invoke-ProjectPython "tools/scripts/disassemble_code.py" @(
    "--code", (Join-Path $Root "build/exefs/code.bin"),
    "--symbols", (Join-Path $Root "build/verify/symbols.json"),
    "--out", (Join-Path $Root "build/verify/retail.s"),
    "--text-start", ("0x{0:X8}" -f $textStart),
    "--text-end", ("0x{0:X8}" -f $textEnd)
)
Invoke-ProjectPython "tools/generate_tu_inventory.py" @()
Invoke-ProjectPython "tools/verify_tus.py" @()

Write-Host "Bootstrap complete for $RomPath"
Write-Host "Next: run tools/build_base.py; it auto-detects tools/armcc/4.1/b713 or honors FATES_ARMCC/ARMCC_HOME"
