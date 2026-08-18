.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044FA6C:
    ldr ip, [r0, #0x408]
    add r3, r0, #0x400
    str ip, [r1]
    ldr r0, [r0, #0x40c]
    str r0, [r2]
    ldrsb r0, [r3, #5]
    bx lr
