.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_MsgData_IsSenderSelf:
    @ StackTrace: game::packet::castle::msgdata::MsgData::IsSenderSelf(void) const
    mov r0, #1    @ 0053650C
    bx lr         @ 00536510
