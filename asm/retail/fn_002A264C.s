.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002A264C:
    mov r1, #2
    vstr d0, [r0]
    strb r1, [r0, #8]
    bx lr
