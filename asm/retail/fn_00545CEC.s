.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00545CEC:
    ldrh r1, [r0, #0x30]    @ 00545CEC
    ldrh r0, [r0, #0x34]    @ 00545CF0
    add r0, r1, r0, lsr #1    @ 00545CF4
    sub r0, r0, #0x80    @ 00545CF8
    bx lr    @ 00545CFC
