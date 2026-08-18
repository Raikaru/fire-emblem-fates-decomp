.syntax unified
.text
.global _fates_text
_fates_text:

.arm
game_packet_castle_msgdata_Angel_IsSenderSelf:
    @ StackTrace: game::packet::castle::msgdata::Angel::IsSenderSelf(void) const
    mov r0, #0    @ 00536478
    bx lr         @ 0053647C
