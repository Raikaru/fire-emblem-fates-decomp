#ifndef FATES_MAP_H
#define FATES_MAP_H

struct Map {
    unsigned char loaded;          // 0x00
    unsigned char pad[0x20];       // 0x01 - 0x20

    bool IsLoaded(void) const;
    static Map* Get(void);
};

extern Map* g_pMap;

#endif
