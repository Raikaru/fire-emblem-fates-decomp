.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001EF088:
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #0x30]
    bx lr
