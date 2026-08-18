.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_GetEvaluationBattle:
    @ StackTrace: game::packet::castle::msgdata::MsgData::GetEvaluationBattle(void) const
    mov r0, #0    @ 0053652C
    bx lr         @ 00536530
