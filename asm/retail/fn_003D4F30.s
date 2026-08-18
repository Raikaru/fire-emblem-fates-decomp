.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D4F30:
    add r0, r0, r1, lsl #2    @ 003D4F30
    add r0, r0, #0x108    @ 003D4F34
    ldrh r1, [r0, #2]    @ 003D4F38
    bic r1, r1, #0x4000    @ 003D4F3C
    strh r1, [r0, #2]    @ 003D4F40
    bx lr    @ 003D4F44
