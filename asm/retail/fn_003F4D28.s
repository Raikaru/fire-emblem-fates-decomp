.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003F4D28:
    @ StackTrace: link::ec::sescmn::ProcSessionBase::DisableMonitorSd(void)
    mov r1, #0 @ 003F4D28
    strb r1, [r0, #0x30] @ 003F4D2C
    bx lr @ 003F4D30
