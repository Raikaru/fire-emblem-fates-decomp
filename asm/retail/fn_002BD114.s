.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002BD114:
    ldrb r0, [r0, #0x25]
    and r0, r0, #1
    bx lr
