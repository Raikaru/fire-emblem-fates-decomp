#pragma Otime
#include "TerrainData.h"
#include "Terrain.h"
#include "TerrainState.h"

extern TerrainState g_terrain_state;
// Terrain::Get(int)
Terrain *Terrain::Get(int index) { return &g_terrain_state.data->entries[index]; }
