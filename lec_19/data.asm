;; L19 data: the linked list from slide 3 (each node = data, next).
;; The list starts at x4004: x4004 -> x4002 -> x4000 -> x4006 -> NULL
;; assemble: lc3as data.asm
        .ORIG   x4000
        .FILL   x45             ; x4000 data 'E'
        .FILL   x4006           ; x4001 next
        .FILL   x43             ; x4002 data 'C'
        .FILL   x4000           ; x4003 next
        .FILL   x45             ; x4004 data 'E'  <- head
        .FILL   x4002           ; x4005 next
        .FILL   x42             ; x4006 data 'B'
        .FILL   x0              ; x4007 next = NULL
        .END
