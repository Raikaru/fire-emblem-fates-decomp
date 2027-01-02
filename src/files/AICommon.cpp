// Retail symbol: __sti___12_AICommon_cpp
// Retail symbol: AIThink::UpdateHealCondition(Unit*,int)
// Retail symbol: AIThink::HasActiveCommand(AIValue::Order::Type,Unit*)
// Retail symbol: AIThink::GetTrickFromAccess(int,int,map::trick::Type)
// Part of AICommon.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AIThink.h"
#include "map_Situation.h"
#include "Force.h"
#include "map_Deploy.h"
#include "map_trick_Enumerator.h"
#include "map_trick_Data.h"

void AIThink::UpdateHealCondition(Unit *unit, int heal) {
    int hp = unit->hp;
    int max = unit->GetMHPImpl(true, false, (unit::detail::EnhanceDefinition::Type)0);
    int value = hp + heal;
    if (value >= max) {
        unit->ai.flags &= ~0x300000;
        return;
    }
    int percent = value * 100 / max;
    Force *force = unit->force;
    int threshold1 = unit->ai.unk08[1];
    if (force->type == 0)
        threshold1 = 0x4b;
    if (percent < threshold1)
        unit->ai.flags |= 0x100000;
    else
        unit->ai.flags &= ~0x100000;
    int threshold2 = unit->ai.unk08[2];
    if (percent < threshold2)
        unit->ai.flags |= 0x200000;
    else
        unit->ai.flags &= ~0x200000;
}

struct AICommandList {
    unsigned char pad[8];
    AICommand commands[1];
};
extern AICommandList **g_ai_command_lists[];

int AIThink::HasActiveCommand(AIValue::Order::Type order, Unit *unit) {
    AICommand *cmd = g_ai_command_lists[order][unit->ai.unk11[order]]->commands;
    while (1) {
        if (cmd->unk00 == 0)
            return 0;
        if (IsActiveCommand(unit, cmd) && cmd->unk00 == 3 && cmd->unk01 != 0x51 &&
            ((cmd->unk01 != 0x28 && cmd->unk01 != 0x29) || (unit->ai.flags & 0x200000))) {
            AIValue *arg0 = &cmd->arg0;
            AIValue *arg1 = &cmd->arg1;
            if (arg0->IsArgument())
                arg0 = arg0->GetArgument((AIValue::Order::Type)2, unit);
            if (arg1->IsArgument())
                arg1 = arg1->GetArgument((AIValue::Order::Type)2, unit);
            if (!arg0->IsSkip() && !arg1->IsSkip())
                return 1;
        }
        cmd++;
    }
}

map::trick::Data *AIThink::GetTrickFromAccess(int x, int z, map::trick::Type type) {
    map::trick::Enumerator enumerator((map::trick::Enumerator::Search)2, x, z, type, 1);
    enumerator.Enumerate();
    if (enumerator.count > 0) {
        map::trick::Data *data;
        if (enumerator.dynamic != 0)
            data = *enumerator.dynamic;
        else
            data = enumerator.items[0];
        return data;
    }
    return 0;
}

// Not matching yet: 80 words differ.
int AIThink::IsEnemyInsideAttackArea(int order, AIValue *, AIValue *arg2, Unit *unit, int x, int y, int move, int threshold) {
    map::g_pDeploy->UnitAIMoveXY(unit, x, y, move, (unit->ai.flags & 0x80) ? 0x8000 : 0, 0x02410000);
    for (unsigned char force = 0; force < 3; force++) {
        if (Force::Get((Force::Type)map::Situation::s_instance->phase)->IsAllied((Force::Type)force))
            continue;
        Force *f = Force::Get((Force::Type)force);
        for (Unit *target = f->first; target != 0; target = target->next) {
            if (!IsAttackPermission(target, false))
                continue;
            int index = target->x | (target->z << 5);
            if ((map::g_pDeploy->unk810[index >> 3] & (1 << (index & 7))) == 0)
                continue;
            if (threshold != 0 && map::g_pDeploy->moveImageC1C.values[index] < threshold)
                continue;
            if (order == 2 || order == 6) {
                if (arg2->GetPerson() == target->person)
                    continue;
            }
            return 1;
        }
    }
    return 0;
}
