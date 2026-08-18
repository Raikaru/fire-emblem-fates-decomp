#include "GamePacketCrc32Band50.h"

unsigned int game::packet::Unit::GetCrc32(void) const {
    return sign::CalculateCrc32(this, 0xb0);
}
