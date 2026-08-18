.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004091FC:
    mov r1, #0
    mov r2, r1
    strb r1, [r0, #8]
    stm r0, {r1, r2}
    bx lr
