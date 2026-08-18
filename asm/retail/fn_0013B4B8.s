.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0013B4B8:
    add r1, r0, #4
    str r1, [r0, #4]!
    add r0, r0, #4
    mov r2, #0
    stm r0, {r1, r2}
    bx lr
