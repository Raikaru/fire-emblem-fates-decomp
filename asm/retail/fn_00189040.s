.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcMuseum_StopAllSound:
    @ StackTrace: ProcMuseum::StopAllSound(void)
    mov r0, #0x3e8    @ 00189040
    b fn_004203A0    @ 00189044
