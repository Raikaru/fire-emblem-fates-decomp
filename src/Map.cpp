#include "Map.h"

// Global Map instance pointer at retail 0x006D72F4, set by Map::Initialize
// and cleared by Map::Finalize.
Map* g_pMap;

__attribute__((used))
Map* Map::Get(void) {
    return g_pMap;
}

__attribute__((used))
bool Map::IsLoaded(void) const {
    return this->loaded != 0;
}
