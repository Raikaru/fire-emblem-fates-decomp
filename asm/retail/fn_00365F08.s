.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00365F08:
    @ StackTrace: map::BattleInfoWindow::SetBattleInfo(const map::BattleInfo*)
    mov r2, #1             @ 00365F08
    str r1, [r0, #4]       @ 00365F0C
    strb r2, [r0, #0x6c2]  @ 00365F10
    bx lr                  @ 00365F14
