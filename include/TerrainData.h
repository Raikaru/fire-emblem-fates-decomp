#ifndef FATES_TERRAINDATA_H
#define FATES_TERRAINDATA_H

struct TerrainEntry;

struct TerrainData {
    TerrainEntry *entries;  // 0x00
    unsigned char pad04[0x4];
    const char *fieldName;  // 0x08
    const void *imageData;  // 0x0C
};

#endif
