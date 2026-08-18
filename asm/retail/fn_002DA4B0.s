.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DA4B0:
    mov r2, #0
    strb r1, [r0, #0x81]
    strb r2, [r0, #0x80]
    bx lr
