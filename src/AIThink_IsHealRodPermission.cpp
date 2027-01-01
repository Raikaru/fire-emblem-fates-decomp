#pragma Otime
#include "AIThink.h"
#include "Unit.h"
// Retail symbol: AIThink::IsHealRodPermission(Unit*)
int AIThink::IsHealRodPermission(Unit *unit) {
    if (unit->status[0] & 4)
        return false;
    return (unit->ai.flags & 0x300000) != 0;
}
