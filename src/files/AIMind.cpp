// Retail symbol: __sti___10_AIMind_cpp
// Retail symbol: AIThink::HealMindToVulnerary(void)
// Part of AIMind.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "map_Deploy.h"
#include "map_Image.h"
#include "map_Mind.h"

int AIThink::HealMindToVulnerary(void) {
    if ((this->unit->ai.flags & 8) == 0)
        return 0;
    int index = this->GetItemIndexHeal(this->unit, false, true);
    if (index < 0)
        return 0;
    if (index >= 5) {
        unit::Item *last = &this->unit->items[4];
        if (last->id != 0)
            return 0;
    }
    int result = this->MoveTo(this->unit->x, this->unit->z, 4);
    if (result == 1) {
        map::Mind::Get()->state = 7;
        const unit::Item *item;
        if (index < 5) {
            map::Mind::Get()->field8 = index;
            item = &this->unit->items[index];
        } else {
            map::Mind::Get()->field8 = index - 5;
            map::Mind::Get()->fieldE = this->unit->doublePartner->index;
            const Unit *partner = this->unit->doublePartner;
            item = &partner->items[index - 5];
        }
        int heal = this->unit->GetItemHealPower(item);
        UpdateHealCondition(this->unit, heal);
    }
    return result;
}

// Not matching yet: 10 words differ.
int AIThink::ActionMindBreakDown(int order, AIValue *, AIValue *) {
    int movePower = -1;
    if (order == 0x40)
        movePower = GetMovePowerSlow();
    map::g_pDeploy->UnitAIMove(this->unit, movePower, 2, 0);
    int bestX = -1;
    int bestZ = -1;
    unsigned int bestScore = 0;
    for (int z = map::Image::s_instance->top; z < map::Image::s_instance->bottom; z++) {
        for (int x = map::Image::s_instance->left; x < map::Image::s_instance->right; x++) {
            int move = map::g_pDeploy->moveImage->Get(x, z);
            if (move < 0)
                continue;
            if (map::Image::s_instance->unit.values.Get(x, z) != 0)
                continue;
            if (GetTrickFromAccess(x, z, (map::trick::Type)4) == 0)
                continue;
            unsigned int score = 100 - move;
            if (score < bestScore)
                continue;
            bestX = x;
            bestZ = z;
            bestScore = score;
        }
    }
    if (bestX == -1)
        return 0;
    map::Mind::Get()->x = bestX;
    map::Mind::Get()->z = bestZ;
    map::Mind::Get()->state = 0xb;
    return 1;
}
