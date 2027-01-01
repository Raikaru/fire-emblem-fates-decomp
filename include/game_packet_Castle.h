#ifndef FATES_GAME_PACKET_CASTLE_H
#define FATES_GAME_PACKET_CASTLE_H

#include "unit_Identifier.h"

namespace game {
namespace packet {

struct Castle {
    unsigned char pad00[0x4];
    unsigned int value;  // 0x04
    unsigned char pad08[0x90];
    unit::Identifier identifier;  // 0x98

    int IsEqualPacket(const Castle& other) const __attribute__((noinline, used));
};

}  // namespace packet
}  // namespace game

#endif
