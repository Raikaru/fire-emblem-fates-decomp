#include "castle_Actor.h"

int castle::Actor::IsMovePlayer(void) const {
    return (this->flags & 8) != 0;
}
