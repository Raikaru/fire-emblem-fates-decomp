.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00373AD4:
    @ StackTrace: map::anonymous_namespace::HpWindowTerrain::GetMaxHp(void)
    ldr r0, [r0, #0xe8]    @ 00373AD4
    ldrsb r0, [r0, #0xe]    @ 00373AD8
    bx lr                  @ 00373ADC
