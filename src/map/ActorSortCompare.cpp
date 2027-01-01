#include "fn_00361A64.h"

namespace map {
__attribute__((used))
int ActorSortCompare(Actor *a, Actor *b, void *) {
    return a->position[0] > b->position[0] ? 1 : 0;
}
}
