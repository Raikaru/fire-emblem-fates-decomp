#pragma Otime
#include "AIThink.h"
#include "Unit.h"
// Retail symbol: AIThink::IsAttackPermission(Unit*,Unit*,bool)
bool AIThink::IsAttackPermission(Unit *attacker, Unit *target, bool check) {
    if ((target->status[0] & 4) != 0) return false;
    if (attacker == 0) return true;
    if (attacker->IsDontAttack(target, check)) return false;
    return true;
}
