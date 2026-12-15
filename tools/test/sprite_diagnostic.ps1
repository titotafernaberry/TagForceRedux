param([switch]$Diagonals, [switch]$Forearm, [switch]$AlexisArms)
$ErrorActionPreference = 'Stop'
$root = (Resolve-Path (Join-Path $PSScriptRoot '../..')).Path
$pkg = Join-Path $root 'gen/pkg/TagForceRecomp'
$session = 'sessao_20261212_185902'
$run = Join-Path $root 'gen/replay/sprite_turn_center_20261213'
if ($Diagonals) { $run = Join-Path $root 'gen/replay/sprite_diagonals_20261213' }
if ($Forearm) { $run = Join-Path $root 'gen/replay/sprite_forearm_20261213' }
if ($AlexisArms) { $run = Join-Path $root 'gen/replay/sprite_alexis_arms_20261213' }
$candidate = Join-Path $root 'gen/alexis_sprites/variants/short_black_hair/native_turn'
if (Test-Path -LiteralPath $run) { throw 'Diagnostic already exists; preserve its results.' }
New-Item -ItemType Directory -Path "$run/gen","$run/logs","$run/jogo/PSP_GAME/USRDIR/field/sdchr" -Force | Out-Null
Copy-Item -LiteralPath "$pkg/logs/${session}_ms0" -Destination "$run/ms0" -Recurse
Copy-Item -LiteralPath "$pkg/jogo/PSP_GAME/USRDIR/title_menu" -Destination "$run/jogo/PSP_GAME/USRDIR/title_menu" -Recurse
foreach ($s in @('sla','ver')) {
 $from = if ($Diagonals -and $s -eq 'sla') { Join-Path $candidate '../diagonals' } else { $candidate }
 if ($Forearm -and $s -eq 'sla') { $from = Join-Path $candidate '../forearm' }
 if ($AlexisArms -and $s -eq 'sla') { $from = Join-Path $candidate '../alexis_arms' }
 Copy-Item -LiteralPath "$from/sd_fem_$s.gim" -Destination "$run/jogo/PSP_GAME/USRDIR/field/sdchr/sd_fem_$s.gim"
}
$env:TF_KEEP_CWD='1'
$env:TF_SEGUNDO_PLANO='1'
$env:NO_AUDIO='1'
$env:NO_PACE='1'
$env:TF_GPU='1'
$env:TF_RES='2'
$env:TF_CONFIRM_AUTO='0'
$env:TF_LOG_DIR="$run/logs"
$env:TF_INI="$run/logs/test.ini"
$recording = (Get-Content -LiteralPath "$pkg/logs/$session.inputs" -Raw).Split(',') | Where-Object { $_ -match '^(\d+):' -and [int]$Matches[1] -lt 1980 }
$pad = @($recording)
$pad += '1980:40','2025:20','2050:0'
$snaps = @()
if ($Forearm -or $AlexisArms) {
 $pad += '2070:90','2102:0','2120:60','2152:0','2170:30','2202:0'
 foreach ($start in @(2070,2170)) {
  for ($n=2; $n -le 30; $n+=2) { $snaps += ($start+$n) }
  $snaps += ($start+45)
 }
} else {
 foreach ($direction in @('40','c0','80','90','10','30','20','60')) {
  $start = 2070 + $snaps.Count * 10
  $pad += "${start}:$direction", "$($start+10):0"
  $snaps += ($start+3),($start+6),($start+9),($start+30)
 }
}
($pad -join ',') + ',' | Set-Content -LiteralPath "$run/turn.inputs" -Encoding ASCII
$env:AUTO_PRESS_FILE="$run/turn.inputs"
$env:EXIT_FRAME=if ($Forearm -or $AlexisArms) { '2220' } else { '2391' }
$env:SNAP_FRAME=$snaps -join ','
$process = Start-Process -FilePath "$pkg/TagForceRecomp_RANKING_PDA_STABLE_NO_TROPHY_HOOK.exe" -ArgumentList @('--dados',('"'+$pkg+'/jogo"')) -WorkingDirectory $run -WindowStyle Hidden -PassThru
$process.Id | Set-Content -LiteralPath "$run/process.txt"
Write-Output "Diagnostic PID=$($process.Id); output=$run"
