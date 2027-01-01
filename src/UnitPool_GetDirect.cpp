#pragma Otime
#include "UnitPool.h"

Unit *UnitPool::GetDirect(int index) {
    return &g_unit_pool.units[index];
}
