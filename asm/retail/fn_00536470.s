.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_Angel_IsSendLocal:
    @ StackTrace: game::packet::castle::msgdata::Angel::IsSendLocal(void) const
    mov r0, #1    @ 00536470
    bx lr         @ 00536474
