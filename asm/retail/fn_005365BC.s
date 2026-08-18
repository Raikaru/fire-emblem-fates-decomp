.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005365BC:
    @ StackTrace: game::packet::castle::msgdata::BattleWin::IsSenderSelf(void) const
    ldrsb r0, [r0, #0x37]    @ 005365BC
    bx lr                    @ 005365C0