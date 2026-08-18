.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001AF0AC:
    add r0, r0, #0x100
    ldrsb r0, [r0, #0x72]
    bx lr
