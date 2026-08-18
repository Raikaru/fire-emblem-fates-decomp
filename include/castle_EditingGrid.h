#ifndef FATES_CASTLE_EDITING_GRID_H
#define FATES_CASTLE_EDITING_GRID_H

namespace castle {
struct EditingGrid {
    unsigned int movingBuilding;

    bool IsMovingBuilding(void) const __attribute__((noinline,used));
};
}

#endif
