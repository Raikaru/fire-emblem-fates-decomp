#pragma Otime
#include "UnitPool.h"

Unit *UnitPool::Get(int index) {
    if (index == 0)
        return 0;
    Unit *units = g_unit_pool.units;
    return &units[index - 1];
}
