#pragma Otime
struct TerrainData { unsigned char pad[8]; const char *fieldName; const void *imageData; };
struct TerrainState { unsigned int pad; TerrainData *data; };
extern TerrainState g_terrain_state;
struct Terrain { static const void *TryGetImageData(void) __attribute__((noinline, used)); };
const void *Terrain::TryGetImageData(void) {
    TerrainData *value = g_terrain_state.data;
    if (value) return value->imageData;
    return 0;
}

