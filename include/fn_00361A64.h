#ifndef FATES_FN_00361A64_H
#define FATES_FN_00361A64_H

namespace map {

struct Actor {
    unsigned char pad[0x14];
    float position[2];
};

int ActorSortCompare(Actor *a, Actor *b, void *);
}

#endif
