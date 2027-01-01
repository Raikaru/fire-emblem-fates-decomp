#include "vps_wave11_packet_accessors.h"

// Retail symbol: game::packet::Castle::IsEqualPacket(const game::packet::Castle&) const
int game::packet::Castle::IsEqualPacket(const Castle& other) const {
    return value == other.value;
}
