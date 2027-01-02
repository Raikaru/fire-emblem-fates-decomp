#ifndef FATES_UNITMENUITEM_H
#define FATES_UNITMENUITEM_H

#include "BasicMenuItem.h"

struct Unit;

struct UnitMenuItem : BasicMenuItem {
    UnitMenuItem(void);
    virtual ~UnitMenuItem(void);

    Unit* unit;  // 0x38

    int GetUnitOffsetX(void);
    int GetUnitOffsetY(void);
    int BuildW(void);
    Unit* GetUnit(void);
    int GetNameOffset(void) __attribute__((noinline, used));
    int IsDisableColor(void) __attribute__((noinline, used));
};

#endif
