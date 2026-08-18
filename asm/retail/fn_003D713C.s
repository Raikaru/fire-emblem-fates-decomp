.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D713C:
    cmp r0, r1    @ 003D713C
    movlo r0, #1    @ 003D7140
    movhs r0, #0    @ 003D7144
    bx lr    @ 003D7148
