[CmdletBinding()]
param(
    [switch]$SkipGhidra
)

$ErrorActionPreference = "Stop"
[Net.ServicePointManager]::SecurityProtocol = [Net.SecurityProtocolType]::Tls12
$Root = (Resolve-Path (Join-Path $PSScriptRoot ".." )).Path
$Tools = Join-Path $Root "tools"

function Ensure-Directory([string]$Path) {
    New-Item -ItemType Directory -Force -Path $Path | Out-Null
}

function Download-Verified([string]$Url, [string]$Path, [string]$Sha256) {
    if (!(Test-Path $Path)) {
        Write-Host "Downloading $Url"
        Invoke-WebRequest -Uri $Url -OutFile $Path
    }
    $actual = (Get-FileHash -Algorithm SHA256 -Path $Path).Hash.ToLowerInvariant()
    if ($actual -ne $Sha256.ToLowerInvariant()) {
        throw "SHA-256 mismatch for $Path. Expected $Sha256, got $actual"
    }
}

Ensure-Directory $Tools
Ensure-Directory (Join-Path $Tools "ctrtool")
Ensure-Directory (Join-Path $Tools "3dstool")
Ensure-Directory (Join-Path $Tools "objdiff")
Ensure-Directory (Join-Path $Tools "ghidra")

$ctrZip = Join-Path $Tools "ctrtool/ctrtool-v1.3.0-win_x64.zip"
Download-Verified `
    "https://github.com/3DSGuy/Project_CTR/releases/download/ctrtool-v1.3.0/ctrtool-v1.3.0-win_x64.zip" `
    $ctrZip `
    "8031dff3be72d0adb250fae1f969f27627e12a89ebc6dd074a15a75f87ddc949"
if (!(Test-Path (Join-Path $Tools "ctrtool/ctrtool.exe"))) {
    Expand-Archive -Force $ctrZip (Join-Path $Tools "ctrtool")
}

$threeDsZip = Join-Path $Tools "3dstool/3dstool.zip"
Download-Verified `
    "https://github.com/dnasdw/3dstool/releases/download/v1.2.6/3dstool.zip" `
    $threeDsZip `
    "481e20f445eb2f0f506d0d88cd750385bc8377670d681d6f66f584a176027806"
if (!(Test-Path (Join-Path $Tools "3dstool/3dstool.exe"))) {
    Expand-Archive -Force $threeDsZip (Join-Path $Tools "3dstool")
}

$objdiffGui = Join-Path $Tools "objdiff/objdiff.exe"
Download-Verified `
    "https://github.com/encounter/objdiff/releases/download/v3.7.3/objdiff-windows-x86_64.exe" `
    $objdiffGui `
    "fb694e7fbdd69995420352d6d9294f7a906b4b1a3083a20cb0a6e3acd4efca1f"
$objdiffCli = Join-Path $Tools "objdiff/objdiff-cli.exe"
Download-Verified `
    "https://github.com/encounter/objdiff/releases/download/v3.7.3/objdiff-cli-windows-x86_64.exe" `
    $objdiffCli `
    "933bc75fdc526ef7149534b74282efc3e02dc0f1010512accb5463e68f68e07f"

$m2cCommit = "0bdfa66d1913cb23e9223dac17fcc715aa72e4f3"
$m2cPath = Join-Path $Tools "m2c"
if (!(Test-Path (Join-Path $m2cPath ".git"))) {
    & git clone --filter=blob:none https://github.com/matt-kempster/m2c.git $m2cPath
}
& git -C $m2cPath fetch --depth 1 origin $m2cCommit
& git -C $m2cPath checkout --detach $m2cCommit

$python = Get-Command python -ErrorAction SilentlyContinue
if ($null -eq $python) {
    throw "Python 3.8+ is required and was not found on PATH"
}
$venvPython = Join-Path $Root ".venv/Scripts/python.exe"
if (!(Test-Path $venvPython)) {
    & $python.Source -m venv (Join-Path $Root ".venv")
}
& $venvPython -m pip install --upgrade pip
& $venvPython -m pip install --editable $m2cPath
& $venvPython -m pip install "capstone==5.0.9"

if (!$SkipGhidra) {
    $ghidraZip = Join-Path $Tools "ghidra/ghidra_12.1.2_PUBLIC_20260605.zip"
    $ghidraDir = Join-Path $Tools "ghidra/ghidra_12.1.2_PUBLIC"
    Download-Verified `
        "https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.1.2_build/ghidra_12.1.2_PUBLIC_20260605.zip" `
        $ghidraZip `
        "b62e81a0390618466c019c60d8c2f796ced2509c4c1aea4a37644a77272cf99d"
    if (!(Test-Path (Join-Path $ghidraDir "ghidraRun.bat"))) {
        Expand-Archive -Force $ghidraZip (Join-Path $Tools "ghidra")
    }
}

$armObjdump = Get-Command arm-none-eabi-objdump -ErrorAction SilentlyContinue
if ($null -eq $armObjdump) {
    Write-Warning "arm-none-eabi-objdump is optional; install ARM GNU binutils or devkitARM for raw disassembly cross-checks."
} else {
    Write-Host "ARM disassembler: $($armObjdump.Source)"
}

$armcc = Join-Path $Tools "armcc/4.1/b713/bin/armcc.exe"
$armccPresent = $false
if ($env:FATES_ARMCC) {
    $armccCandidate = $env:FATES_ARMCC
    if (Test-Path $armccCandidate) {
        $armcc = $armccCandidate
        $armccPresent = $true
    }
} elseif ($env:ARMCC_HOME) {
    $armccCandidate = Join-Path $env:ARMCC_HOME "bin/armcc.exe"
    if (Test-Path $armccCandidate) {
        $armcc = $armccCandidate
        $armccPresent = $true
    }
} elseif (Test-Path $armcc) {
    $armccPresent = $true
}
if ($armccPresent) {
    Write-Host "ARMCC 4.1 b713: $armcc"
    Write-Host "Set ARMCC_HOME to $(Join-Path $Tools 'armcc/4.1/b713') for builds."
} else {
    Write-Warning "ARMCC 4.1 b713 is not installed (checked FATES_ARMCC, ARMCC_HOME, and tools/armcc/4.1/b713)."
    Write-Warning "ARMCC is required for local source-object builds (tools/build_base.py)."
    Write-Warning "Place the authorized compiler under tools/armcc/4.1/b713 or set FATES_ARMCC/ARMCC_HOME."
    Write-Host "NOTE: extraction (ctrtool/3dstool), m2c, objdiff, and Ghidra do NOT require ARMCC."
}
$armlink = $null
if ($env:FATES_ARMLINK) {
    $armlink = $env:FATES_ARMLINK
} elseif ($env:ARMCC_HOME) {
    $armlink = Join-Path $env:ARMCC_HOME "bin/armlink.exe"
} else {
    $armlink = Join-Path $Tools "armcc/4.1/b713/bin/armlink.exe"
}
if (Test-Path $armlink) {
    Write-Host "armlink: $armlink"
} else {
    $auxiliaryArmlink = Join-Path $Tools "armcc/5.06/b960/tree/bin/armlink.exe"
    if (Test-Path $auxiliaryArmlink) {
        Write-Warning "Found ARM Compiler 5.06 armlink at $auxiliaryArmlink; it is not the ARMCC 4.1 b713 linker required for an exact final link."
    } else {
        Write-Warning "armlink.exe is not installed. Source-object builds can proceed with ARMCC 4.1, but a final linked code.bin requires the authorized matching ARMCC/RVDS linker."
    }
}

Write-Host "CTRTool: $((Join-Path $Tools 'ctrtool/ctrtool.exe'))"
Write-Host "3dstool: $((Join-Path $Tools '3dstool/3dstool.exe'))"
Write-Host "m2c: $((Join-Path $Root '.venv/Scripts/m2c.exe'))"
Write-Host "objdiff: $objdiffGui"
if (!$SkipGhidra) {
    Write-Host "Ghidra: $(Join-Path $Tools 'ghidra/ghidra_12.1.2_PUBLIC/ghidraRun.bat')"
}
