.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00484E84:
    @ StackTrace: castle::anonymous_namespace::M_Traveler::MenuItem::GetName(void)
    ldr r0, [r0, #0x78]    @ 00484E84
    add r0, r0, #0x2c    @ 00484E88
    bx lr    @ 00484E8C
    .size fn_00484E84, .-fn_00484E84
