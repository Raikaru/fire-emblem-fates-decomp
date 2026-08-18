.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00373960:
    @ StackTrace: map::anonymous_namespace::HpWindowUnit::SetHp(int)
    ldr r2, [r0, #0xe0]    @ 00373960
    strb r1, [r2, #0xf3]   @ 00373964
    ldr r0, [r0, #0xe0]    @ 00373968
    b fn_003D575C          @ 0037396C
