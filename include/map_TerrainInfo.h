#ifndef FATES_MAP_TERRAIN_INFO_H
#define FATES_MAP_TERRAIN_INFO_H

namespace map {

struct TerrainInfo {
    static TerrainInfo* Get(void);
    static void HideForDesc(void);
    void Hide(void);

    unsigned int state;      // 0x00
    struct Pair {
        unsigned int descriptor; // 0x04
        unsigned int extra;      // 0x08
    } pair;
};

extern TerrainInfo* g_pTerrainInfo;

}

#endif
