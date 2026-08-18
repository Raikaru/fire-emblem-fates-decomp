.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002B26A4:
    ldr r1, [r1]
    ldm r1, {r1, r2}
    stm r0, {r1, r2}
    bx lr
