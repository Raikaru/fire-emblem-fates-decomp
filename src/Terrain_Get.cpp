#pragma Otime
#include "TerrainData.h"
#include "Terrain.h"
#include "TerrainState.h"

struct TerrainEntry { unsigned int a; unsigned int b; };
extern TerrainState g_terrain_state;
// Terrain::Get(int)
TerrainEntry *Terrain::Get(int index) { return &g_terrain_state.data->entries[index * 5]; }
