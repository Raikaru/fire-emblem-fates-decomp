.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005205A0:
    ldr r1, [r0, #0x10] @ 005205A0
    add r0, r0, r1 @ 005205A4
    bx lr @ 005205A8
