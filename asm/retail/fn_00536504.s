.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_IsSendLocal:
    @ StackTrace: game::packet::castle::msgdata::MsgData::IsSendLocal(void) const
    mov r0, #0    @ 00536504
    bx lr         @ 00536508
