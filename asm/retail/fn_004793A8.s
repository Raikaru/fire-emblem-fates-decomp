.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004793A8:
    @ StackTrace: castle::anonymous_namespace::ProcDataStoreSendMsg::GetDestPrincipalId(void)
    ldr r0, [r0, #0x9c]    @ 004793A8
    bx lr    @ 004793AC
