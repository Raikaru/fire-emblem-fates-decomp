#pragma Otime
struct TerrainData { unsigned char pad[8]; const char *fieldName; const void *imageData; };
struct TerrainState { unsigned int pad; TerrainData *data; };
extern TerrainState g_terrain_state;
struct Terrain { static const char *GetFieldName(void) __attribute__((noinline, used)); };
const char *Terrain::GetFieldName(void) { return g_terrain_state.data->fieldName; }

