#ifndef FATES_UNIT_POOL_H
#define FATES_UNIT_POOL_H

#include "Force.h"
#include "Unit.h"

struct UnitPool {
    static Unit *Get(int index);
    static Unit *GetDirect(int index);
    static Force *GetForce(int type);
    static Unit *GetPlayer(void);
    static void Reset(void);
    static Unit *GetFromPerson(const Person *person);
};

struct UnitPoolState {
    Unit *units;                  // 0x00
    Force *forces;                // 0x04
};

extern UnitPoolState g_unit_pool;

#endif
