#pragma Otime
#include "Unit.h"
struct AIThink {
    int IsHealRodPermission(Unit *) __attribute__((noinline, used));
};
// Retail symbol: AIThink::IsHealRodPermission(Unit*)
int AIThink::IsHealRodPermission(Unit *unit) {
    if (unit->status[0] & 4)
        return false;
    return (unit->ai.flags & 0x300000) != 0;
}
