.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F60F8:
    mov r1, #0 @ 002F60F8
    str r1, [r0, #0x14] @ 002F60FC
    bx lr @ 002F6100
