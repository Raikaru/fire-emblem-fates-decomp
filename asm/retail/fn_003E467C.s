.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003E467C:
    mov r1, #0    @ 003E467C
    vldr s0, [pc, #0x1c]    @ 003E4680
    str r1, [r0]    @ 003E4684
    str r1, [r0, #4]    @ 003E4688
    vstr s0, [r0, #0xc]    @ 003E468C
    strh r1, [r0, #0x10]    @ 003E4690
    strb r1, [r0, #0x2a]    @ 003E4694
    strb r1, [r0, #0x2b]    @ 003E4698
    strb r1, [r0, #0x2c]    @ 003E469C
    bx lr    @ 003E46A0
