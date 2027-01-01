#pragma Otime
struct TerrainEntry { unsigned int a; unsigned int b; };
struct TerrainData { TerrainEntry *entries; };
struct TerrainState { unsigned int pad; TerrainData *data; };
extern TerrainState g_terrain_state;
struct Terrain { static TerrainEntry *Get(int index) __attribute__((noinline, used)); };
// Terrain::Get(int)
TerrainEntry *Terrain::Get(int index) { return &g_terrain_state.data->entries[index * 5]; }

