.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003A40EC:
    @ StackTrace: map::HpWindow::ShowDualGuardGauge(void)
    mov r1, #1            @ 003A40EC
    strb r1, [r0, #0xad]  @ 003A40F0
    bx lr                 @ 003A40F4
