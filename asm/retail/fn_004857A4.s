.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004857A4:
    @ StackTrace: castle::anonymous_namespace::ReportMenuItem::ACall(void)
    push {r4, lr}    @ 004857A4
    ldr r0, [r0, #0xc]    @ 004857A8
    mov r1, #3    @ 004857AC
    bl #0x3fee68    @ 004857B0
    mov r0, #0x100    @ 004857B4
    pop {r4, pc}    @ 004857B8
    .size fn_004857A4, .-fn_004857A4
