.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543DF4:
    ldrsh r0, [r0]
    add r0, r0, #7
    cmp r0, #3
    movls r0, #1
    movhi r0, #0
    bx lr
