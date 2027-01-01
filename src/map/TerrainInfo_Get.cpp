#include "map_TerrainInfo.h"

// Global TerrainInfo instance pointer at retail 0x006D7198, set by
// TerrainInfo::Initialize and cleared by TerrainInfo::Finalize.
map::TerrainInfo* g_pTerrainInfo;

__attribute__((used))
map::TerrainInfo* map::TerrainInfo::Get(void) {
    return g_pTerrainInfo;
}
