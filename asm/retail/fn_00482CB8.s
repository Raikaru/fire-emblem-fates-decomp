.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00482CB8:
    @ StackTrace: castle::anonymous_namespace::LinkVisitMenuItem::BCall(void)
    ldr r0, [pc, #0xc]    @ 00482CB8
    push {r4, lr}    @ 00482CBC
    bl #0x1f89e0    @ 00482CC0
    ldr r0, [pc, #4]    @ 00482CC4
    pop {r4, pc}    @ 00482CC8
    .word 0x00708244    @ 00482CCC
    .word 0x00000408    @ 00482CD0
    .size fn_00482CB8, .-fn_00482CB8
