#ifndef FATES_MAP_ACTOR_H
#define FATES_MAP_ACTOR_H

struct Unit;

namespace map {
struct Actor {
    char data[0x40];

    Actor(Unit *unit);
};
}

#endif
