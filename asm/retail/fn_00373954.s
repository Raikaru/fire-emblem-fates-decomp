.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00373954:
    @ StackTrace: map::anonymous_namespace::HpWindowUnit::GetHp(void)
    ldr r0, [r0, #0xe0]    @ 00373954
    ldrsb r0, [r0, #0xf3]  @ 00373958
    bx lr                  @ 0037395C
