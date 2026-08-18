.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0054033C:
    ldrsb r0, [r0, #3]
    sub r0, r0, #0x1a
    cmp r0, #0xb
    movhi r0, #0
    movls r0, #1
    bx lr
