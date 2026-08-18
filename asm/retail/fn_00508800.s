.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508800:
    @ StackTrace: PackageFile::GetInfo(const char*) const
    ldr r0, [r0, #4]    @ 00508800
    cmp r0, #0    @ 00508804
    beq 0x00508814    @ 00508808
    ldr r0, [r0, #0x80]    @ 0050880C
    b 0x00549484    @ 00508810  IdentHash::GetSurely(const char*) const
    bx lr    @ 00508814
