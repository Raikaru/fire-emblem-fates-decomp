#ifndef FATES_TERRAIN_H
#define FATES_TERRAIN_H

struct TerrainEntry;

struct Terrain {
    unsigned char pad[4];
    const char *name;  // 0x04

    const wchar_t *GetName(void) const __attribute__((noinline, used));
    static TerrainEntry *Get(int index) __attribute__((noinline, used));
    static const char *GetFieldName(void) __attribute__((noinline, used));
    static const void *GetImageData(void) __attribute__((noinline, used));
    static const void *TryGetImageData(void) __attribute__((noinline, used));
};

#endif
