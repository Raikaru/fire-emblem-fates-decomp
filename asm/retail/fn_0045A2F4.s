.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0045A2F4:
    mov r2, #0
    add r3, r0, #4
    mvn r1, #0
    strb r2, [r0]
    stm r3, {r1, r2}
    bx lr
