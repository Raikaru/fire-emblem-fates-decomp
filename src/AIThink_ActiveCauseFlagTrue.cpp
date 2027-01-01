#pragma Otime
#include "FlagManager.h"
#include "AIThink.h"
#include "AIValue.h"
#include "GameUserData.h"

// Retail symbol: AIThink::ActiveCauseFlagTrue(int,AIValue*,AIValue*)
int AIThink::ActiveCauseFlagTrue(int, AIValue *value, AIValue *) {
    short flag = value->value;
    if (flag < 0)
        return false;
    return GameUserData::Get()->flagManager->Get(flag) != 0;
}
