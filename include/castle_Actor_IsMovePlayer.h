#ifndef FATES_CASTLE_ACTOR_IS_MOVE_PLAYER_H
#define FATES_CASTLE_ACTOR_IS_MOVE_PLAYER_H

namespace castle {
struct Actor {
    unsigned char padding[0x18];
    unsigned int flags;

    int IsMovePlayer(void) const __attribute__((noinline,used));
};
}

#endif
