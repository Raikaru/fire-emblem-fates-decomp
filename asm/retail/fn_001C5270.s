.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001C5270:
    @ StackTrace: UnitMenuItem::GetUnit(void)
    ldr r0, [r0, #0x38]    @ 001C5270
    bx lr                  @ 001C5274