#pragma Otime
#include "AIThink.h"
#include "Unit.h"
// Retail symbol: AIThink::GetDeployFreeMoveFlag(const Unit*)
int AIThink::GetDeployFreeMoveFlag(Unit const *unit) {
    int result = 0;
    if (unit->ai.flags & 0x2000) {
        if (unit->CanKeyDoor())
            result = 0x200;
    }
    if (unit->ai.flags & 0x8000)
        result |= 0x400;
    if (unit->ai.flags & 0x10000)
        result |= 0x1000000;
    return result;
}
