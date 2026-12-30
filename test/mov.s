; mov.s

; Magic Number    : 0x3792
; Arch Version    : 0x1002
; Format Version  : 0x0004

; Metadata Length : 0x0000
; Data Length     : 0x0000
; Text Length     : 0x0002

$title       : mov.s
$description : Mov
$version     : 1.0
$author      : Luca Pollicino

MOVI.AL %R0, #5    ; 0001 1 000 0101 0101 --- 0x1855
FLWI.AL            ; 0000 1 000 0000 0000 --- 0x0800
