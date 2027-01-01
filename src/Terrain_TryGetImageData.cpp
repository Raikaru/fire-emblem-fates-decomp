#pragma Otime
#include "TerrainData.h"
#include "Terrain.h"
#include "TerrainState.h"

extern TerrainState g_terrain_state;
const void *Terrain::TryGetImageData(void) {
    TerrainData *value = g_terrain_state.data;
    if (value) return value->imageData;
    return 0;
}
