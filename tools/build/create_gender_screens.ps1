param(
    [string]$OutputDirectory = (Join-Path $PSScriptRoot '..\..\assets\ui'),
    [string]$EdgePath = ''
)

$ErrorActionPreference = 'Stop'
$root = (Resolve-Path -LiteralPath (Join-Path $PSScriptRoot '..\..')).Path
$title = Join-Path $root 'assets\title'
$template = Get-Content -LiteralPath (Join-Path $PSScriptRoot 'gender_select.html') -Raw -Encoding UTF8
$width = 1600
$height = 900

if (!$EdgePath) {
    $EdgePath = @(
        (Join-Path ([Environment]::GetEnvironmentVariable('ProgramFiles(x86)')) 'Microsoft\Edge\Application\msedge.exe'),
        (Join-Path $env:ProgramFiles 'Microsoft\Edge\Application\msedge.exe')
    ) | Where-Object { Test-Path -LiteralPath $_ -PathType Leaf } | Select-Object -First 1
}
if (!$EdgePath -or !(Test-Path -LiteralPath $EdgePath -PathType Leaf)) {
    throw 'Microsoft Edge is required to regenerate the selector textures. Pass its executable as -EdgePath.'
}

function Get-ArtUri([string]$Name) {
    $path = (Get-Item -LiteralPath (Join-Path $title $Name)).FullName
    return [System.Uri]::new($path).AbsoluteUri
}

$template = $template.Replace('{BACKGROUND}', (Get-ArtUri 'gender_select_background.png'))
$template = $template.Replace('{MALE}', (Get-ArtUri 'gender_select_portrait_male.png'))
$template = $template.Replace('{FEMALE}', (Get-ArtUri 'female_name_portrait.png'))

$tempRoot = [IO.Path]::GetFullPath([IO.Path]::GetTempPath())
$scratch = Join-Path $tempRoot ('tagforce-selector-' + [Guid]::NewGuid().ToString('N'))
[void](New-Item -Path $scratch -ItemType Directory)
try {
    $utf8 = [Text.UTF8Encoding]::new($false)
    $profile = Join-Path $scratch 'edge'
    $rendered = @()
    foreach ($choice in 'male', 'female') {
        $page = Join-Path $scratch ($choice + '.html')
        $png = Join-Path $scratch ('gender_select_' + $choice + '.png')
        $errorLog = Join-Path $scratch ($choice + '.log')
        $selected = $template.Replace('{SELECTED}', $choice)
        [IO.File]::WriteAllText($page, $selected, $utf8)

        $edgeArgs = @(
            '--headless=new', '--disable-gpu', '--disable-extensions', '--no-first-run',
            '--disable-background-networking', '--hide-scrollbars', '--force-device-scale-factor=1',
            "--window-size=$width,$height", ('--user-data-dir="{0}"' -f $profile),
            ('--screenshot="{0}"' -f $png), [System.Uri]::new($page).AbsoluteUri
        )
        $edge = Start-Process -FilePath $EdgePath -ArgumentList $edgeArgs -WindowStyle Hidden -Wait -PassThru -RedirectStandardError $errorLog
        if ($edge.ExitCode -ne 0 -or !(Test-Path -LiteralPath $png -PathType Leaf)) {
            throw "Could not render $choice selector: $(Get-Content -LiteralPath $errorLog -Raw)"
        }
        $rendered += $png
    }

    [void][IO.Directory]::CreateDirectory($OutputDirectory)
    foreach ($png in $rendered) {
        Copy-Item -LiteralPath $png -Destination $OutputDirectory -Force
    }
    Write-Output "Selector textures written to $OutputDirectory."
}
finally {
    $resolved = [IO.Path]::GetFullPath($scratch)
    if ($resolved.StartsWith($tempRoot, [StringComparison]::OrdinalIgnoreCase)) {
        Remove-Item -LiteralPath $resolved -Recurse -Force
    }
}
