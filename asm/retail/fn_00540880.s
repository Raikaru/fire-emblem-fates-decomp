.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540880:
    ldrsb r0, [r0, #3]
    sub r0, r0, #0x10
    cmp r0, #9
    movhi r0, #0
    movls r0, #1
    bx lr
