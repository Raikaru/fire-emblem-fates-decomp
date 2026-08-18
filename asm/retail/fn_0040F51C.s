.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040F51C:
    @ StackTrace: link::castle::anonymous_namespace::PrincipalIdData::operator=(const link::castle::anonymous_namespace::PrincipalIdData&)
    ldrb r1, [r1, #4]    @ 0040F51C
    strb r1, [r0, #4]    @ 0040F520
    bx lr    @ 0040F524
