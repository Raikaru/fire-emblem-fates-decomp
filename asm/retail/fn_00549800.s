.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ResObject_GetAlign:
    @ StackTrace: ResObject::GetAlign(void) const
    mov r0, #0x80  @ 00549800
    bx lr          @ 00549804