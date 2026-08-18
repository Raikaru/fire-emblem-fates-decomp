.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00373AC8:
    @ StackTrace: map::anonymous_namespace::HpWindowTerrain::SetHp(int)
    ldr r0, [r0, #0xe8]    @ 00373AC8
    strb r1, [r0, #0xd]    @ 00373ACC
    bx lr                  @ 00373AD0
