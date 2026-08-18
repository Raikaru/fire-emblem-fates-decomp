.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00450BD0:
    @ StackTrace: castle::FocusCamera::SetTargetType(castle::FocusCamera::TargetType)
    strb r1, [r0, #0x68a]    @ 00450BD0
    bx lr                    @ 00450BD4