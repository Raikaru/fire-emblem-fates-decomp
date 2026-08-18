.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00482DAC:
    @ StackTrace: castle::anonymous_namespace::RankingSubMenuItem::BCall(void)
    ldr r0, [pc]    @ 00482DAC
    bx lr    @ 00482DB0
    .word 0x00000408    @ 00482DB4
    .size fn_00482DAC, .-fn_00482DAC
