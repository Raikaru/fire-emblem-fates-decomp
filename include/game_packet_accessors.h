#ifndef FATES_GAME_PACKET_ACCESSORS_H
#define FATES_GAME_PACKET_ACCESSORS_H

#include "game_packet_Castle.h"

namespace game {
namespace packet {

struct SearchResultMetaBinary {
    unsigned int value;
    int IsEmpty(void) const __attribute__((noinline,used));
};

}
}

#endif
