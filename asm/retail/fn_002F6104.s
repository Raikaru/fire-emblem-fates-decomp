.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F6104:
    ldr r1, [r0, #0x3c]
    ldrb r0, [r0, #0x55]
    mul r0, r1, r0
    add r0, r0, r0, lsl #2
    lsl r0, r0, #7
    add r0, r0, #0x20
    bx lr
