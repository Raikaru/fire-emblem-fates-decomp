#ifndef FATES_MAP_SORTIE_POSITION_H
#define FATES_MAP_SORTIE_POSITION_H

namespace map {

struct SortiePosition {
    static SortiePosition* Get(void);
};

extern SortiePosition* g_pSortiePosition;

}

#endif
