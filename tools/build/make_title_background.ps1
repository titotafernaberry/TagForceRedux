param(
    [string]$SourceImage = (Join-Path $PSScriptRoot '..\..\assets\title\title_source.png'),
    [string]$OutputGim = (Join-Path $PSScriptRoot '..\..\assets\title\title_bg.gim')
)

$ErrorActionPreference = 'Stop'
Add-Type -AssemblyName System.Drawing

$source = [System.Drawing.Image]::FromFile((Resolve-Path -LiteralPath $SourceImage))
$bitmap = New-Object System.Drawing.Bitmap 512, 288, ([System.Drawing.Imaging.PixelFormat]::Format24bppRgb)
$graphics = [System.Drawing.Graphics]::FromImage($bitmap)
$rect = [System.Drawing.Rectangle]::new(0, 0, 512, 288)
$locked = $null
$gifStream = $null
$indexed = $null
$stream = $null
$writer = $null

try {
    $graphics.CompositingQuality = [System.Drawing.Drawing2D.CompositingQuality]::HighQuality
    $graphics.InterpolationMode = [System.Drawing.Drawing2D.InterpolationMode]::HighQualityBicubic
    $graphics.PixelOffsetMode = [System.Drawing.Drawing2D.PixelOffsetMode]::HighQuality
    $graphics.DrawImage($source, [System.Drawing.Rectangle]::new(0, 0, 512, 288))

    $gifStream = [System.IO.MemoryStream]::new()
    $bitmap.Save($gifStream, [System.Drawing.Imaging.ImageFormat]::Gif)
    $gifStream.Position = 0
    $indexed = [System.Drawing.Image]::FromStream($gifStream)
    if ($indexed.PixelFormat -ne [System.Drawing.Imaging.PixelFormat]::Format8bppIndexed) {
        throw "Unexpected indexed image format: $($indexed.PixelFormat)"
    }

    $locked = $indexed.LockBits(
        $rect,
        [System.Drawing.Imaging.ImageLockMode]::ReadOnly,
        [System.Drawing.Imaging.PixelFormat]::Format8bppIndexed
    )
    if ($locked.Stride -ne 512) {
        throw "Unexpected indexed bitmap stride: $($locked.Stride)"
    }
    $imagePixels = [byte[]]::new(512 * 288)
    [System.Runtime.InteropServices.Marshal]::Copy($locked.Scan0, $imagePixels, 0, $imagePixels.Length)
    $palette = $indexed.Palette.Entries
    if ($palette.Length -ne 256) {
        throw "Unexpected indexed palette size: $($palette.Length)"
    }

    $paletteBytes = [byte[]]::new(256 * 4)
    for ($i = 0; $i -lt 256; $i++) {
        $paletteBytes[$i * 4] = $palette[$i].R
        $paletteBytes[$i * 4 + 1] = $palette[$i].G
        $paletteBytes[$i * 4 + 2] = $palette[$i].B
        $paletteBytes[$i * 4 + 3] = $palette[$i].A
    }

    $indexed.UnlockBits($locked)
    $locked = $null

    $linear = [byte[]]::new(512 * 512)
    [System.Array]::Copy($imagePixels, 0, $linear, 0, $imagePixels.Length)
    for ($y = 288; $y -lt 512; $y++) {
        [System.Array]::Copy($imagePixels, 287 * 512, $linear, $y * 512, 512)
    }

    $swizzled = [byte[]]::new($linear.Length)
    $destination = 0
    $rowBytes = 512
    for ($tileY = 0; $tileY -lt 512; $tileY += 8) {
        for ($tileX = 0; $tileX -lt $rowBytes; $tileX += 16) {
            for ($row = 0; $row -lt 8; $row++) {
                [System.Array]::Copy($linear, ($tileY + $row) * $rowBytes + $tileX, $swizzled, $destination, 16)
                $destination += 16
            }
        }
    }

    $paletteBlockSize = 0x50 + $paletteBytes.Length
    $imageBlockSize = 0x50 + $swizzled.Length
    $totalSize = 0x30 + $paletteBlockSize + $imageBlockSize
    $stream = [System.IO.MemoryStream]::new()
    $writer = [System.IO.BinaryWriter]::new($stream)

    $writer.Write([System.Text.Encoding]::ASCII.GetBytes('MIG.00.1PSP'))
    $writer.Write([byte]0)
    $writer.Write([uint32]0)
    $writer.Write([uint32]2)
    $writer.Write([uint32]($totalSize - 0x10))
    $writer.Write([uint32]0x10)
    $writer.Write([uint32]0x10)
    $writer.Write([uint32]3)
    $writer.Write([uint32]($totalSize - 0x20))
    $writer.Write([uint32]0x10)
    $writer.Write([uint32]0x10)

    $writer.Write([uint16]5)
    $writer.Write([uint16]0)
    $writer.Write([uint32]$paletteBlockSize)
    $writer.Write([uint32]$paletteBlockSize)
    $writer.Write([uint32]0x10)
    $writer.Write([uint32]0x30)
    $writer.Write([uint16]3)
    $writer.Write([uint16]0)
    $writer.Write([uint16]256)
    $writer.Write([uint16]1)
    $writer.Write([uint16]32)
    $writer.Write([uint16]16)
    $writer.Write([uint16]1)
    $writer.Write([uint16]2)
    $writer.Write([uint32]0)
    $writer.Write([uint32]0x30)
    $writer.Write([uint32]0x40)
    $writer.Write([uint32]($paletteBlockSize - 0x10))
    $writer.Write([uint32]0)
    $writer.Write([uint16]2)
    $writer.Write([uint16]1)
    $writer.Write([uint16]3)
    $writer.Write([uint16]1)
    $writer.Write([uint32]0x40)
    $writer.Write([byte[]]::new(12))
    $writer.Write($paletteBytes)

    $writer.Write([uint16]4)
    $writer.Write([uint16]0)
    $writer.Write([uint32]$imageBlockSize)
    $writer.Write([uint32]$imageBlockSize)
    $writer.Write([uint32]0x10)
    $writer.Write([uint32]0x30)
    $writer.Write([uint16]5)
    $writer.Write([uint16]1)
    $writer.Write([uint16]512)
    $writer.Write([uint16]512)
    $writer.Write([uint16]8)
    $writer.Write([uint16]16)
    $writer.Write([uint16]8)
    $writer.Write([uint16]2)
    $writer.Write([uint32]0)
    $writer.Write([uint32]0x30)
    $writer.Write([uint32]0x40)
    $writer.Write([uint32]($imageBlockSize - 0x10))
    $writer.Write([uint32]0)
    $writer.Write([uint16]1)
    $writer.Write([uint16]1)
    $writer.Write([uint16]3)
    $writer.Write([uint16]1)
    $writer.Write([uint32]0x40)
    $writer.Write([byte[]]::new(12))
    $writer.Write($swizzled)

    if ($stream.Length -ne $totalSize) {
        throw "Unexpected GIM size: $($stream.Length), expected $totalSize"
    }
    $outputPath = [System.IO.Path]::GetFullPath($OutputGim)
    [System.IO.Directory]::CreateDirectory([System.IO.Path]::GetDirectoryName($outputPath)) | Out-Null
    [System.IO.File]::WriteAllBytes($outputPath, $stream.ToArray())
    Write-Output "generated 512x512 indexed title texture: $outputPath ($totalSize bytes)"
}
finally {
    if ($locked) {
        $indexed.UnlockBits($locked)
    }
    if ($writer) {
        $writer.Dispose()
    }
    if ($stream) {
        $stream.Dispose()
    }
    if ($indexed) {
        $indexed.Dispose()
    }
    if ($gifStream) {
        $gifStream.Dispose()
    }
    $graphics.Dispose()
    $bitmap.Dispose()
    $source.Dispose()
}
