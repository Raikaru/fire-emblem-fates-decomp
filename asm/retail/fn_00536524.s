.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_GetEvaluationVisit:
    @ StackTrace: game::packet::castle::msgdata::MsgData::GetEvaluationVisit(void) const
    mov r0, #0    @ 00536524
    bx lr         @ 00536528
