.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002A4474:
    ldr r2, [r0, #0x2c]
    orr r1, r1, r2
    str r1, [r0, #0x2c]
    bx lr
