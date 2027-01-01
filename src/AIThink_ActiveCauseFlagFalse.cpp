#pragma Otime
#include "FlagManager.h"
#include "AIThink.h"
#include "AIValue.h"
#include "GameUserData.h"

// Retail symbol: AIThink::ActiveCauseFlagFalse(int,AIValue*,AIValue*)
int AIThink::ActiveCauseFlagFalse(int, AIValue *value, AIValue *) {
    short flag = value->value;
    if (flag < 0)
        return false;
    return GameUserData::Get()->flagManager->Get(flag) == 0;
}
