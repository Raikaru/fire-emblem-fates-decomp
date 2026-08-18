.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_IsEvaluationSelf:
    @ StackTrace: game::packet::castle::msgdata::MsgData::IsEvaluationSelf(void) const
    mov r0, #1    @ 00536514
    bx lr         @ 00536518
