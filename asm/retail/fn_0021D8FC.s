.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0021D8FC:
    @ StackTrace: CameraButtonController::Show(void)
    @ CameraButtonController_Show
    ldr r0, [pc, #0x10]    @ 0021D8FC
    ldr r0, [r0]    @ 0021D900
    cmp r0, #0    @ 0021D904
    movne r1, #1    @ 0021D908
    strbne r1, [r0, #0x35]    @ 0021D90C
    bx lr    @ 0021D910
    rsbeq lr, pc, r8, lsr #23    @ 0021D914

