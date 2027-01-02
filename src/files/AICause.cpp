// Retail symbol: __sti___11_AICause_cpp
// Retail symbol: AIThink::ActiveCauseAreaEnemy(int,AIValue*,AIValue*)
// Retail symbol: AIThink::ActiveCauseAttackRange(int,AIValue*,AIValue*)
// Part of AICause.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "Force.h"
#include "map_Deploy.h"
#include "map_Image.h"
#include "map_Mind.h"
#include "map_Situation.h"

static inline int AIValueX(const AIValue *v) {
    return reinterpret_cast<const signed char *>(v)[0];
}
static inline int AIValueZ(const AIValue *v) {
    return reinterpret_cast<const signed char *>(v)[1];
}

int AIThink::ActiveCauseAreaEnemy(int, AIValue *arg1, AIValue *arg2) {
    int x1 = AIValueX(arg1);
    int z1 = AIValueZ(arg1);
    int x2 = AIValueX(arg2);
    int z2 = AIValueZ(arg2);
    for (unsigned char force = 0; force < 3; force++) {
        if (Force::Get((Force::Type)map::Situation::s_instance->phase)->IsAllied((Force::Type)force))
            continue;
        Force *f = Force::Get((Force::Type)force);
        for (Unit *unit = f->first; unit != 0; unit = unit->next) {
            if (!IsAttackPermission(unit, false))
                continue;
            int x = unit->x;
            if (x < x1 || x > x2)
                continue;
            int z = unit->z;
            if (z < z1 || z > z2)
                continue;
            return 1;
        }
    }
    return 0;
}

int AIThink::ActiveCauseAttackRange(int order, AIValue *arg1, AIValue *arg2) {
    int range;
    if (arg1->IsDefault())
        range = 100;
    else if (arg1->IsMax())
        range = -1;
    else
        range = arg1->value;
    int x;
    int z;
    if (order == 2 || arg2->IsDefault()) {
        x = this->unit->x;
        z = this->unit->z;
    } else {
        x = AIValueX(arg2);
        z = AIValueZ(arg2);
    }
    int move;
    if (range < 0)
        move = 100;
    else
        move = this->unit->GetMovePower(true, (unit::detail::EnhanceDefinition::Type)0) * range / 100;
    return IsEnemyInsideAttackArea(order, arg1, arg2, this->unit, x, z, move, 0);
}

// Not matching yet: 15 words differ.
int AIThink::ResultCauseArrive(int, AIValue *arg1, AIValue *arg2) {
    int percent;
    if (arg2->IsDefault())
        percent = 100;
    else
        percent = arg2->value;
    int move = this->unit->GetMovePower(true, (unit::detail::EnhanceDefinition::Type)0) * percent / 100;
    signed char *pos = reinterpret_cast<signed char *>(arg1);
    map::g_pDeploy->UnitAIMoveXY(this->unit, pos[0], pos[1], move, 0, 0);
    int r = map::g_pDeploy->moveImage->Get(map::Mind::Get()->x, map::Mind::Get()->z);
    if (r >= 0)
        return 1;
    return 0;
}
