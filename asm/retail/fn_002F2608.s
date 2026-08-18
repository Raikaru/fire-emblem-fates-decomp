.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F2608:
    mvn r1, #0
    str r1, [r0, #0x18]
    bx lr
