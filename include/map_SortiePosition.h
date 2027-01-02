#ifndef FATES_MAP_SORTIE_POSITION_H
#define FATES_MAP_SORTIE_POSITION_H

namespace map {

struct SortiePosition {
    unsigned char pad00[0xC];
    int count;  // 0x0C

    static SortiePosition* Get(void);
    void SetCastleOffensePosition(void);
    void SetCastleDefensePosition(void);
};

extern SortiePosition* g_pSortiePosition;

}

#endif
