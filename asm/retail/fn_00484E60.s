.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00484E60:
    @ StackTrace: castle::anonymous_namespace::M_Traveler::MenuItem::BuildW(void)
    push {r4, lr}    @ 00484E60
    ldr r0, [r0, #0xc]    @ 00484E64
    ldr r1, [r0]    @ 00484E68
    ldr r1, [r1, #0x1c]    @ 00484E6C
    blx r1    @ 00484E70
    ldr r1, [pc, #4]    @ 00484E74
    sub r0, r1, r0    @ 00484E78
    pop {r4, pc}    @ 00484E7C
    .word 0x00000146    @ 00484E80
    .size fn_00484E60, .-fn_00484E60
