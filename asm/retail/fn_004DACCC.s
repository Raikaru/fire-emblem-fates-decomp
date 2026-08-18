.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004DACCC:
    add r0, r0, #0x58
    vstmia r0, {s0-s3}
    bx lr
