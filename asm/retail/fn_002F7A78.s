.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F7A78:
    ldrh r1, [r0, #0x6c]
    vstr s0, [r0, #0x68]
    orr r1, r1, #1
    strh r1, [r0, #0x6c]
    bx lr
