.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_IsEvaluationOther:
    @ StackTrace: game::packet::castle::msgdata::MsgData::IsEvaluationOther(void) const
    mov r0, #1    @ 0053651C
    bx lr         @ 00536520
