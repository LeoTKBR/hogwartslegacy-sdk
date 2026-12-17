[CmdletBinding()]
param(
    [Parameter(Mandatory=$true)][string]$Log,
    [string]$Report
)
$ErrorActionPreference = 'Stop'
$Root = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$Log = (Resolve-Path -LiteralPath $Log).Path
foreach ($tool in @('cmake','ctest','cargo','rustup')) {
    if (-not (Get-Command $tool -ErrorAction SilentlyContinue)) { throw "Missing $tool. Use Visual Studio Developer PowerShell with C++ tools, CMake and Rust." }
}
function Check([string]$Step) { if ($LASTEXITCODE -ne 0) { throw "$Step failed (exit $LASTEXITCODE)" } }
$Build = Join-Path $Root 'build\native-bridge'
$Manifest = Join-Path $PSScriptRoot 'rust\Cargo.toml'
$PreviousLib = $env:TK_BRIDGE_LIB_DIR
try {
    $Targets = rustup target list --installed
    Check 'Rust target listing'
    if ($Targets -notcontains 'x86_64-pc-windows-msvc') { throw 'Install target first: rustup target add x86_64-pc-windows-msvc' }
    cmake -S $PSScriptRoot -B $Build -A x64
    Check 'CMake configure'
    cmake --build $Build --config Release
    Check 'C++ build'
    ctest --test-dir $Build -C Release --output-on-failure
    Check 'C++ tests'
    $env:TK_BRIDGE_LIB_DIR = (Resolve-Path (Join-Path $Build 'Release')).Path
    cargo test --manifest-path $Manifest --target x86_64-pc-windows-msvc
    Check 'Rust tests'
    $Result = cargo run --quiet --manifest-path $Manifest --target x86_64-pc-windows-msvc --bin read_capture -- $Log
    Check 'Capture reader'
    $Json = $Result -join [Environment]::NewLine
    $Parsed = $Json | ConvertFrom-Json
    if ($Parsed.status -ne 'PASS' -or $Parsed.live_native_abi -ne 'NOT_VALIDATED') { throw 'Unexpected report scope' }
    if ($Report) {
        $Full = [IO.Path]::GetFullPath($Report)
        $Sdk = [IO.Path]::GetFullPath((Join-Path $Root 'SDK')) + [IO.Path]::DirectorySeparatorChar
        if ($Full.StartsWith($Sdk,[StringComparison]::OrdinalIgnoreCase)) {throw 'Cannot write into SDK snapshot'}
        $Stream = [IO.File]::Open($Full,[IO.FileMode]::CreateNew)
        try {
            $Writer = [IO.StreamWriter]::new($Stream,[Text.UTF8Encoding]::new($false))
            try { $Writer.WriteLine($Json) } finally { $Writer.Dispose() }
        } finally { $Stream.Dispose() }
    }
    $Result
} finally { $env:TK_BRIDGE_LIB_DIR = $PreviousLib }
