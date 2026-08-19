.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0021D8E0:
    @ StackTrace: CameraButtonController::Hide(void)
    @ CameraButtonController_Hide
    ldr r0, [pc, #0x10]    @ 0021D8E0
    ldr r0, [r0]    @ 0021D8E4
    cmp r0, #0    @ 0021D8E8
    movne r1, #0    @ 0021D8EC
    strbne r1, [r0, #0x35]    @ 0021D8F0
    bx lr    @ 0021D8F4
    rsbeq lr, pc, r8, lsr #23    @ 0021D8F8

