.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DummyItem_BuildAttribute:
    @ StackTrace: DummyItem::BuildAttribute(void)
    mov r0, #2    @ 004FD194
    bx lr         @ 004FD198