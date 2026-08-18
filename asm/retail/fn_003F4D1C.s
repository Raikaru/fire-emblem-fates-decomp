.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003F4D1C:
    @ StackTrace: link::ec::sescmn::ProcSessionBase::EnableMonitorSd(void)
    mov r1, #1 @ 003F4D1C
    strb r1, [r0, #0x30] @ 003F4D20
    bx lr @ 003F4D24
