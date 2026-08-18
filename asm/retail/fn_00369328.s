.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00369328:
    @ StackTrace: map::DoubleInfoWindow::Release(void)
    mov r1, #0            @ 00369328
    str r1, [r0, #4]      @ 0036932C
    str r1, [r0, #8]      @ 00369330
    bx lr                 @ 00369334
