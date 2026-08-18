.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002BFDC8:
    mov r1, #0
    str r1, [r0, #0x74]
    str r1, [r0, #0x78]
    bx lr
