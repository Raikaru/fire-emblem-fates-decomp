.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003E46D8:
    mov r1, #0    @ 003E46D8
    vldr s0, [pc, #0x18]    @ 003E46DC
    str r1, [r0]    @ 003E46E0
    str r1, [r0, #4]    @ 003E46E4
    vstr s0, [r0, #8]    @ 003E46E8
    strb r1, [r0, #0xc]    @ 003E46EC
    str r1, [r0, #0x10]    @ 003E46F0
    str r1, [r0, #0x14]    @ 003E46F4
    bx lr    @ 003E46F8
