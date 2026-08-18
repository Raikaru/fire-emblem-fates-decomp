.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DD8F4:
    mov r2, #0
    add r1, r0, #8
    mov r3, r2
    strd r2, r3, [r1]
    strb r2, [r0, #0x10]
    bx lr
