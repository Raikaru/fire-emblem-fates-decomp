#ifndef FATES_CASTLE_SORTIE_POSITIONS_H
#define FATES_CASTLE_SORTIE_POSITIONS_H

namespace castle {
struct SortiePositions {
    struct Slot {
        int ptr0;
        int ptr4;
    };
    Slot slots[10];

    int GetNum(void) const;
};
}

#endif
