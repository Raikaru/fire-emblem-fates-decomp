.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00373ABC:
    @ StackTrace: map::anonymous_namespace::HpWindowTerrain::GetHp(void)
    ldr r0, [r0, #0xe8]    @ 00373ABC
    ldrsb r0, [r0, #0xd]    @ 00373AC0
    bx lr                  @ 00373AC4
