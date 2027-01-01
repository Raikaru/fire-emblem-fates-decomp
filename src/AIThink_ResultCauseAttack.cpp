#pragma Otime
#include "map_Mind.h"
#include "AIThink.h"

// Retail symbol: AIThink::ResultCauseAttack(int,AIValue*,AIValue*)
int AIThink::ResultCauseAttack(int, AIValue *, AIValue *) {
    return map::Mind::Get()->state == 3;
}
