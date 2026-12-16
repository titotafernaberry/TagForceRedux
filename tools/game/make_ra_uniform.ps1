param([Parameter(Mandatory=$true)][string]$SpriteDirectory)
$ErrorActionPreference = 'Stop'
$directory = (Resolve-Path -LiteralPath $SpriteDirectory).Path
$paletteOffset = 0x200D0
# Match RGB rather than the slot order, which is different in SLA and VER.
$yellowByRed = @{
    '97-18-22' = @(160,112,27)
    '66-11-1B' = @(108,73,16)
    'C5-2A-31' = @(208,157,35)
    'E1-4C-4D' = @(237,187,48)
    'F7-7E-72' = @(255,221,95)
    '4A-0D-14' = @(68,46,11)
    '5C-0C-14' = @(94,61,13)
}
foreach ($version in 'sla','ver') {
    $source = Join-Path $directory "sd_fem_$version.gim"
    $target = Join-Path $directory "sd_ray_$version.gim"
    $bytes = [IO.File]::ReadAllBytes($source)
    if ($bytes.Length -ne 132304 -or [Text.Encoding]::ASCII.GetString($bytes,0,8) -ne 'MIG.00.1') {
        throw "Unexpected protagonist sprite format: $source"
    }
    foreach ($index in 1,2,3,4,6,7,8) {
        $offset = $paletteOffset + $index * 4
        $red = [BitConverter]::ToString($bytes,$offset,3)
        if (!$yellowByRed.ContainsKey($red) -or $bytes[$offset+3] -ne 255) {
            throw "Unexpected original uniform color $red in slot $index of $source"
        }
        [Array]::Copy([byte[]]$yellowByRed[$red],0,$bytes,$offset,3)
    }
    if (Test-Path -LiteralPath $target) {
        $current = [IO.File]::ReadAllBytes($target)
        if ($current.Length -ne $bytes.Length -or [Convert]::ToBase64String($current) -ne [Convert]::ToBase64String($bytes)) {
            throw "Existing yellow uniform has different contents: $target"
        }
    } else {
        [IO.File]::WriteAllBytes($target,$bytes)
    }
    Get-FileHash -LiteralPath $target
}
