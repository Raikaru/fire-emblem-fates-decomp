#pragma Otime
#include "BattleUnit.h"

int BattleUnit::IsStealth(void) const {
    return (*(unsigned int *)((char *)state + 0x1010) & 0x20) >> 5;
}
