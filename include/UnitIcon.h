#ifndef FATES_UNIT_ICON_H
#define FATES_UNIT_ICON_H

#include "Force.h"

struct UnitIcon {
    static int GetForceColor(Force::Type force, bool isPlayer) __attribute__((noinline,used));
    void Tick(void);
};
#endif
