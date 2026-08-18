.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001AE900:
    mov r1, #1
    strb r1, [r0, #0x172]
    bx lr
