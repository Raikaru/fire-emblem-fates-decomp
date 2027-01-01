#include "castle_Actor_IsMovePlayer.h"

int castle::Actor::IsMovePlayer(void) const {
    return (this->flags & 8) != 0;
}
