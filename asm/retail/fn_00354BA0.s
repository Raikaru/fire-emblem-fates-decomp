.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00354BA0:
    @ StackTrace: map::ItemInfoWindow::Release(void)
    mov r1, #0    @ 00354BA0
    str r1, [r0, #4]!    @ 00354BA4
    add r0, r0, #4    @ 00354BA8
    b fn_001B0F80    @ 00354BAC
