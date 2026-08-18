.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0047A088:
    @ StackTrace: castle::anonymous_namespace::ProcDataStoreSendMsgCore::IsStandalone(void)
    ldrsb r0, [r0, #0x30]    @ 0047A088
    bx lr    @ 0047A08C
