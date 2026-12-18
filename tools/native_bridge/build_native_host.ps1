[CmdletBinding()]
param(
    [Parameter(Mandatory=$true)][string]$UE4SSSource,
    [switch]$InitializeSubmodules,
    [switch]$PreflightOnly,
    [switch]$LayoutOnly,
    [switch]$DiagnoseLayout,
    [switch]$CompareRoots,
    [switch]$CompareRootBatch,
    [ValidateRange(0,100000)][int]$RootBatchStart = 0,
    [ValidateRange(1,16)][int]$RootBatchCount = 8
)
$ErrorActionPreference = 'Stop'
$Pin = '30afe5fff94a94c2313e220b2002059a080da9a0'
$Config = 'Game__Shipping__Win64'
$Root = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$Source = (Resolve-Path -LiteralPath $UE4SSSource).Path
$Build = Join-Path $Root 'build\native-host'
$Workspace = Join-Path $PSScriptRoot 'host\workspace'
function Check([string]$Step) {
    if ($LASTEXITCODE -ne 0) { throw "$Step failed (exit $LASTEXITCODE)" }
}
function GitLines([string[]]$Arguments) {
    $Lines = & git -C $Source @Arguments
    Check "git $($Arguments -join ' ')"
    return $Lines
}
foreach ($Tool in @('git','cmake','cargo','rustup')) {
    if (-not (Get-Command $Tool -ErrorAction SilentlyContinue)) { throw "Missing $Tool" }
}
if (-not $PreflightOnly) {
    foreach ($Tool in @('cl','dumpbin')) {
        if (-not (Get-Command $Tool -ErrorAction SilentlyContinue)) {
            throw "Missing $Tool. Open Visual Studio Developer PowerShell (x64)."
        }
    }
}
$Top = (GitLines @('rev-parse','--show-toplevel')) -join ''
if ((Resolve-Path -LiteralPath $Top).Path -ne $Source) { throw 'Use the root of the RE-UE4SS checkout' }
$Head = (GitLines @('rev-parse','HEAD')) -join ''
if ($Head -ne $Pin) { throw "Expected UE4SS $Pin; found $Head. Do not substitute another revision." }
if ($InitializeSubmodules) {
    & git -C $Source submodule update --init --recursive
    Check 'UE4SS submodules (Epic-linked GitHub access and SSH may be required)'
}
$Submodules = @(GitLines @('submodule','status','--recursive'))
if ($Submodules.Count -eq 0 -or @($Submodules | Where-Object { $_ -match '^[-+U]' }).Count -gt 0) {
    throw 'Missing, mismatched or conflicted UE4SS submodule. Initialize exact dependencies before building.'
}
$Dirty = @(GitLines @('status','--porcelain','--untracked-files=no','--ignore-submodules=none'))
if ($Dirty.Count -ne 0) { throw 'Tracked source/submodule changes detected. Use a clean pinned checkout.' }
# Avoid nested shell quotes: Windows PowerShell 5.1 strips them when invoking git.
# Check both working tree and index, including recursively visited submodules.
& git -C $Source submodule foreach --recursive 'git diff --quiet --ignore-submodules=untracked && git diff --cached --quiet --ignore-submodules=untracked'
Check 'Clean nested submodules'
if (-not (Test-Path -LiteralPath (Join-Path $Source 'UE4SS\include\Mod\CppUserModBase.hpp'))) { throw 'Missing UE4SS development headers' }
$Targets = & rustup target list --installed
Check 'Rust target listing'
if ($Targets -notcontains 'x86_64-pc-windows-msvc') { throw 'Run: rustup target add x86_64-pc-windows-msvc' }
Write-Host "PREFLIGHT PASS: exact source revision and submodule checks; not runtime ABI validation"
if ($PreflightOnly) { return }
if ($CompareRootBatch -and ($CompareRoots -or $DiagnoseLayout -or $LayoutOnly)) { throw 'Select one diagnostic mode' }
$BatchFlag = if ($CompareRootBatch) { 'ON' } else { 'OFF' }
$BatchAudit = Join-Path $Root 'build\sdk-audit\audit-2206568-v2.json'
$CompareFlag = if ($CompareRoots) { 'ON' } else { 'OFF' }
& cmake -S $Workspace -B $Build -A x64 "-DUE4SS_SOURCE=$Source" "-DTKSDK_COMPARE_ROOTS=$CompareFlag" "-DTKSDK_COMPARE_BATCH=$BatchFlag" "-DTKSDK_BATCH_START=$RootBatchStart" "-DTKSDK_BATCH_COUNT=$RootBatchCount" "-DTKSDK_BATCH_AUDIT=$BatchAudit"
Check 'Configure pinned UE4SS workspace'
if ($CompareRootBatch) {
    & cmake --build $Build --config $Config --target tk_sdk_batch_original tk_sdk_batch_candidate --parallel 1
    Check 'Offline root batch compilation'
    $Objects = @(Get-Content -LiteralPath (Join-Path $Build "tk-batch-paths-$Config.txt"))
    if ($Objects.Count -ne 3) { throw 'Unexpected root batch object manifest' }
    $Reader = Join-Path $Root 'tools\native_validator\root_batch.py'
    $Report = Join-Path $Root ('build\sdk-audit\root-batch-' + $RootBatchStart + '-' + [DateTime]::UtcNow.ToString('yyyyMMddTHHmmssfffZ') + '.json')
    if (Get-Command py -ErrorAction SilentlyContinue) {
        & py -3 $Reader compare $Objects[0] $Objects[1] $Objects[2] --report $Report
    } elseif (Get-Command python -ErrorAction SilentlyContinue) {
        & python $Reader compare $Objects[0] $Objects[1] $Objects[2] --report $Report
    } else { throw 'Python 3 required' }
    Check 'Read comparative root batch evidence'
    return
}
if ($CompareRoots) {
    & cmake --build $Build --config $Config --target tk_sdk_roots_original tk_sdk_roots_candidate --parallel 2
    Check 'Offline root comparison compilation'
    $Objects = @(Get-Content -LiteralPath (Join-Path $Build "tk-root-paths-$Config.txt"))
    if ($Objects.Count -ne 2) { throw 'Unexpected root object manifest' }
    $Reader = Join-Path $Root 'tools\native_validator\compare_root_objects.py'
    $Report = Join-Path $Root ('build\sdk-audit\roots-' + [DateTime]::UtcNow.ToString('yyyyMMddTHHmmssfffZ') + '.json')
    if (Get-Command py -ErrorAction SilentlyContinue) {
        & py -3 $Reader $Objects[0] $Objects[1] --report $Report
    } elseif (Get-Command python -ErrorAction SilentlyContinue) {
        & python $Reader $Objects[0] $Objects[1] --report $Report
    } else { throw 'Python 3 required' }
    Check 'Read comparative root evidence'
    return
}
$PathFile = Join-Path $Build "tk-paths-$Config.txt"
$Paths = @(Get-Content -LiteralPath $PathFile)
if ($Paths.Count -ne 4) { throw 'Unexpected CMake artifact manifest' }
$ProbeLib,$ProbeExe,$HostDll,$DiagnosticObject = $Paths
if ($DiagnoseLayout) {
    & cmake --build $Build --config $Config --target tk_sdk_layout_diagnostic --parallel 2
    Check 'Offline diagnostic build'
    $Reader = Join-Path $Root 'tools\native_validator\read_layout_object.py'
    if (Get-Command py -ErrorAction SilentlyContinue) {
        $DiagnosticOutput = & py -3 $Reader $DiagnosticObject
    } elseif (Get-Command python -ErrorAction SilentlyContinue) {
        $DiagnosticOutput = & python $Reader $DiagnosticObject
    } else { throw 'Python 3 is required for offline COFF layout extraction' }
    $DiagnosticExit = $LASTEXITCODE
    $DiagnosticOutput
    $Diagnostic = ($DiagnosticOutput -join [Environment]::NewLine) | ConvertFrom-Json
    if ($Diagnostic.live_native_abi -ne 'NOT_VALIDATED' -or $Diagnostic.host_install_allowed -ne $false) { throw 'Unexpected diagnostic scope' }
    if ($DiagnosticExit -ne 0) { throw 'Layout mismatch reported above. Do not install the host.' }
    Write-Host 'Diagnostic complete. Run the strict build separately; no host compiled or installed.'
    return
}
& cmake --build $Build --config $Config --target tk_sdk_native_report --parallel 2
Check 'Generated SDK native layout build'
$Imports = & dumpbin /nologo /dependents $ProbeExe
Check 'Inspect layout probe imports'
if (($Imports -join [Environment]::NewLine) -match '(?i)\bUE4SS\.dll\b') {
    throw 'Offline probe imports UE4SS.dll; stopping before execution for review'
}
$LayoutJson = & $ProbeExe
Check 'Offline C++ layout probe'
$Layout = ($LayoutJson -join [Environment]::NewLine) | ConvertFrom-Json
if ($Layout.status -ne 'PASS' -or $Layout.live_abi -ne 'NOT_VALIDATED' -or $Layout.build -ne '2206568') { throw 'Unexpected C++ layout report' }
$PreviousLib = $env:TKSDK_NATIVE_LIB_DIR
try {
    $env:TKSDK_NATIVE_LIB_DIR = Split-Path -Parent $ProbeLib
    $RustJson = & cargo run --quiet --manifest-path (Join-Path $Root 'tools\native_validator\rust\Cargo.toml') --target x86_64-pc-windows-msvc
    Check 'Rust generated layout probe'
    $Rust = ($RustJson -join [Environment]::NewLine) | ConvertFrom-Json
    if ($Rust.status -ne 'PASS' -or $Rust.live_abi -ne 'NOT_VALIDATED' -or $Rust.build -ne '2206568') { throw 'Unexpected Rust layout report' }
} finally { $env:TKSDK_NATIVE_LIB_DIR = $PreviousLib }
$LayoutJson
$RustJson
if ($LayoutOnly) { return }
& cmake --build $Build --config $Config --target TKSDKNative --parallel 2
Check 'Link experimental native host'
$Exports = & dumpbin /nologo /exports $HostDll
Check 'Inspect host exports'
if (($Exports -join [Environment]::NewLine) -notmatch '\bstart_mod\b' -or ($Exports -join [Environment]::NewLine) -notmatch '\buninstall_mod\b') {
    throw 'Required UE4SS mod exports missing'
}
$Dll = Get-Item -LiteralPath $HostDll
[ordered]@{
    status='PASS'
    scope='offline native layout and experimental host compilation/linkage only'
    build='2206568'
    ue4ss_source_commit=$Pin
    dll=$Dll.FullName
    dll_sha256=(Get-FileHash -LiteralPath $Dll.FullName -Algorithm SHA256).Hash.ToLowerInvariant()
    live_native_abi='NOT_VALIDATED'
    installed=$false
} | ConvertTo-Json -Compress
