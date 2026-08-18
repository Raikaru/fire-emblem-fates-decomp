.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcBasicMenuCallbackClose_Callback:
    @ StackTrace: ProcBasicMenuCallbackClose::Callback(ProcInst*)
    ldr r0, [r1, #0x50]    @ 00222B58
    bic r0, r0, #0x4000000    @ 00222B5C
    orr r0, r0, #0x100000    @ 00222B60
    str r0, [r1, #0x50]    @ 00222B64
    bx lr    @ 00222B68
