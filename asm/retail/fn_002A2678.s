.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002A2678:
    mov r1, #6
    strb r1, [r0, #8]
    strd r2, [r0]
    bx lr
