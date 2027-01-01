#include "game_packet_Unit.h"

int game::packet::Unit::GetShowLevel(void) const {
    int level = showLevel;
    return level > 0x63 ? 0x63 : level;
}
