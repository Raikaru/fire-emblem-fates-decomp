.syntax unified
.text
.global _fates_text
_fates_text:

.arm
VectorHandle_GetObjectPos:
    @ StackTrace: VectorHandle::GetObjectPos(void) const
    add r0, r0, #8    @ 0050A0C8
    vldmia r0, {s0, s1, s2}    @ 0050A0CC
    bx lr    @ 0050A0D0
