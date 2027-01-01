#include "game_packet_accessors.h"

// Retail symbol: game::packet::SearchResultMetaBinary::IsEmpty(void) const
int game::packet::SearchResultMetaBinary::IsEmpty(void) const {
    return value == 0;
}
