// Retail symbol: __sti___13_AIEntrust_cpp
// Retail symbol: AIThink::ProcessingEntrust(void)
// Part of AIEntrust.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "map_Mind.h"

void AIThink::ProcessingEntrust(void) {
    if (this->unk04 == 0)
        return;
    int result = EntrustHeal();
    if (result == 0) {
        if (this->unk04 >= 2)
            result = EntrustAttack();
        if (result == 0 && this->unk04 >= 3)
            result = EntrustMove();
    }
    if (result != 1)
        return;
    if (map::Mind::Get()->state != 1)
        return;
    if (map::Mind::Get()->x != this->unit->x)
        return;
    if (map::Mind::Get()->z != this->unit->z)
        return;
    if (map::Mind::Get()->field7 != 0)
        return;
    map::Mind::Get()->ResetMind();
    Unit *unit = this->unit;
    unsigned int *p = &unit->ai.flags;
    *p |= 0x400000;
}
