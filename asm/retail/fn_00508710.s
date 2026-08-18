.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508710:
    @ StackTrace: ItemSubKind::GetHelp(void) const
    ldr r0, [r0, #8]    @ 00508710
    cmp r0, #0    @ 00508714
    beq 0x00508720    @ 00508718
    b 0x003D1CEC    @ 0050871C  Mess::Get(const char*)
    bx lr    @ 00508720
