#pragma Otime
#include "AIThink.h"

struct AIValue;
// Retail symbol: AIThink::ActionAttackDefault(int,AIValue*,AIValue*)
int AIThink::ActionAttackDefault(int arg0, AIValue *arg1, AIValue *arg2) {
    int result = AttackTo(arg0, arg1, arg2);
    if (result != 0)
        return result;
    return InterferenceTo(arg0, arg1, arg2);
}
