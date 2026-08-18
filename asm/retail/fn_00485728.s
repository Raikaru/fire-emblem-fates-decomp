.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00485728:
    @ StackTrace: castle::anonymous_namespace::BossMenuItem::ACall(void)
    push {r4, lr}    @ 00485728
    ldr r0, [r0, #0xc]    @ 0048572C
    mov r1, #2    @ 00485730
    bl #0x3fee68    @ 00485734
    mov r0, #0x100    @ 00485738
    pop {r4, pc}    @ 0048573C
    .size fn_00485728, .-fn_00485728
