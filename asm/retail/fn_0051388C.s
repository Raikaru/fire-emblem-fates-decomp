.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0051388C:
    add r0, r0, #0x100
    ldrsb r0, [r0, #0x48]
    bx lr
