.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0045E8E4:
    @ StackTrace: castle::AfterBattleSequence::anonymous_namespace::Seq::HideMoneyWindow(void)
    mov r1, #0             @ 0045E8E4
    strb r1, [r0, #0x1a0]  @ 0045E8E8
    bx lr                  @ 0045E8EC
