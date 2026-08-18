#ifndef FATES_MINI_MAP_INFO_H
#define FATES_MINI_MAP_INFO_H

struct MiniMapInfo {
    const void* data;

    MiniMapInfo(void);
};

extern const unsigned char g_MiniMapInfoData[];

#endif
