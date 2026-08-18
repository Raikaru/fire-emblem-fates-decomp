.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ASWMenuNullItem_ACall:
    @ StackTrace: ASWMenuNullItem::ACall(void)
    mov r0, #0x1000    @ 001D7920
    bx lr              @ 001D7924
