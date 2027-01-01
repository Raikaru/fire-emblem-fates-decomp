#include "map_UnitRender_Data.h"

namespace map {
__attribute__((used))
int UnitSortCompare(UnitRender::Data *a, UnitRender::Data *b, void *) {
    return a->position[0] > b->position[0] ? 1 : 0;
}
}
