.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0038FC00:
    @ StackTrace: map::Panel::Route::RotateMotion(UnitAnim::Type)
    mov r2, #0            @ 0038FC00
    strb r1, [r0, #0x14]  @ 0038FC04
    str r2, [r0, #0x18]   @ 0038FC08
    bx lr                 @ 0038FC0C
