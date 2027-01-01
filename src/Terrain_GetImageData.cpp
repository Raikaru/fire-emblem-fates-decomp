#pragma Otime
#include "TerrainData.h"
#include "Terrain.h"
#include "TerrainState.h"

extern TerrainState g_terrain_state;
const void *Terrain::GetImageData(void) { return g_terrain_state.data->imageData; }
