.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CBD44:
    ldrh r0, [r0]
    rev16 r0, r0
    bx lr
