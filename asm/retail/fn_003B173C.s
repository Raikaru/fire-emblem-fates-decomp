.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003B173C:
    @ StackTrace: anonymous_namespace::Forget::GetSkill(void)
    ldrsh r0, [r0, #0x38]    @ 003B173C
    bx lr    @ 003B1740
