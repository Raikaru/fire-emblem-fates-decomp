#ifndef FATES_GAME_PACKET_UNIT_H
#define FATES_GAME_PACKET_UNIT_H

namespace game {
namespace packet {
struct Unit {
    unsigned char pad[0xa0];
    unsigned char showLevel;

    int GetShowLevel(void) const;
};
}
}
#endif
