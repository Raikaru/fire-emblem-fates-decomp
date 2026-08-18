#include "map_TerrainInfo.h"

void map::TerrainInfo::Hide(void) {
    Pair value;
    value.descriptor = ~0u;
    value.extra = 0u;
    pair = value;
    state = ~0u;
}
