#pragma Otime
#include "UnitPool.h"

Force *UnitPool::GetForce(int type) {
    return &g_unit_pool.forces[type];
}
