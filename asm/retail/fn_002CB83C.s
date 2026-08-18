.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CB83C:
    lsr ip, r1, #0x18
    lsr r2, r1, #0x10
    strb ip, [r0]
    lsr r3, r1, #8
    strb r2, [r0, #1]
    strb r3, [r0, #2]
    strb r1, [r0, #3]
    bx lr
