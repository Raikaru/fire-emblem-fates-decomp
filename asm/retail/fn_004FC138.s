.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FC138:
    mov r1, #0
    strb r1, [r0, #0x35]
    bx lr
