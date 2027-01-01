#include "map_Actor.h"

namespace map {
__attribute__((used))
int ActorSortCompare(Actor *a, Actor *b, void *) {
    return a->pos.z > b->pos.z ? 1 : 0;
}
}
