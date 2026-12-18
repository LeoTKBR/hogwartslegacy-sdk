# Exercise the exact native Git invocation from the build runner under Windows PowerShell 5.1.
$ErrorActionPreference = 'Stop'
$Runner = Join-Path $PSScriptRoot '..\build_native_host.ps1'
$Line = @(Get-Content -LiteralPath $Runner | Where-Object { $_ -match '^& git -C \$Source submodule foreach --recursive ' })
if ($Line.Count -ne 1) { throw 'Expected exactly one recursive cleanliness check' }
$Check = [scriptblock]::Create($Line[0])
$Temp = Join-Path ([IO.Path]::GetTempPath()) ('tk-submodules-' + [guid]::NewGuid().ToString('N'))
function GitOk([string[]]$A) {
    & git @A
    if ($LASTEXITCODE -ne 0) { throw "Fixture git command failed: $($A -join ' ')" }
}
function TestClean([bool]$Expected) {
    & $Check
    $Actual = $LASTEXITCODE -eq 0
    if ($Actual -ne $Expected) { throw "Expected clean=$Expected; got $Actual" }
}
try {
    $Child = Join-Path $Temp 'child'
    $Source = Join-Path $Temp 'parent'
    New-Item -ItemType Directory -Path $Temp | Out-Null
    GitOk @('init','-q',$Child)
    Set-Content -LiteralPath (Join-Path $Child 'tracked.txt') -Value 'original'
    GitOk @('-C',$Child,'add','tracked.txt')
    GitOk @('-C',$Child,'-c','user.name=SDK CI','-c','user.email=ci@example.invalid','commit','-qm','fixture')
    GitOk @('init','-q',$Source)
    GitOk @('-C',$Source,'-c','protocol.file.allow=always','submodule','add','-q',$Child,'sub')
    GitOk @('-C',$Source,'-c','user.name=SDK CI','-c','user.email=ci@example.invalid','commit','-qm','submodule')
    TestClean $true
    Add-Content -LiteralPath (Join-Path $Source 'sub\tracked.txt') -Value 'modified'
    TestClean $false
    GitOk @('-C',(Join-Path $Source 'sub'),'add','tracked.txt')
    TestClean $false
    GitOk @('-C',(Join-Path $Source 'sub'),'reset','--hard','HEAD')
    TestClean $true
    Write-Host 'Submodule preflight regression checks PASS'
} finally {
    if (Test-Path -LiteralPath $Temp) { Remove-Item -LiteralPath $Temp -Recurse -Force }
}
