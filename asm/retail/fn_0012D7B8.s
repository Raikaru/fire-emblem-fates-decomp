.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0012D7B8:
    mov r1, #0
    strb r1, [r0, #0x10]
    add r0, r0, #8
    mov r2, r1
    stm r0, {r1, r2}
    bx lr
