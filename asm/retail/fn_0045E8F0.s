.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0045E8F0:
    @ StackTrace: castle::AfterBattleSequence::anonymous_namespace::Seq::ShowMoneyWindow(void)
    mov r1, #1             @ 0045E8F0
    strb r1, [r0, #0x1a0]  @ 0045E8F4
    bx lr                  @ 0045E8F8
