// Retail symbol: __sti___11_AIOrder_cpp
// Retail symbol: AIOrder::EntrustHeal(void)
// Retail symbol: AIOrder::EntrustMove(void)
// Retail symbol: AIOrder::EntrustAttack(void)
// Retail symbol: AIOrder::AttackLongRange(void)
// Retail symbol: AIOrder::AttackInterference(void)
// Retail symbol: AIOrder::AttackCrossfire(void)
// Retail symbol: AIOrder::UpdateTarget(void)
// Retail symbol: AIOrder::Next(void)
// Retail symbol: AIOrder::GetUnit(void)
// Retail symbol: AIOrder::AttackHigh(void)
// Retail symbol: AIOrder::AttackMiddle(void)
// Retail symbol: AIOrder::AttackLow(void)
// Retail symbol: AIOrder::Move(void)
// Part of AIOrder.cpp: its global data and some of its functions. The rest is not here yet.
#include "GameColors.h"
#include "AICannon.h"
#include "AIOrder.h"
#include "AIState.h"
#include "AIThink.h"
#include "Force.h"
#include "GameUserData.h"
#include "UnitPool.h"
#include "map_Situation.h"

void AIOrder::EntrustHeal(void) {
    EnumerateEntrust();
    AIThink *think = g_ai_state->think;
    think->unk04 = 1;
}

void AIOrder::EntrustMove(void) {
    EnumerateEntrust();
    AIThink *think = g_ai_state->think;
    think->unk04 = 3;
}

void AIOrder::EntrustAttack(void) {
    EnumerateEntrust();
    AIThink *think = g_ai_state->think;
    think->unk04 = 2;
}

void AIOrder::AttackLongRange(void) {
    EnumerateAttackLongRange();
    AIThink *think = g_ai_state->think;
    think->unk04 = 7;
}

void AIOrder::AttackInterference(void) {
    EnumerateAttackInterference();
    AIThink *think = g_ai_state->think;
    think->unk04 = 6;
}

void AIOrder::AttackCrossfire(void) {
    if (GameUserData::Get()->field_0x2d >= 2) {
        g_ai_state->field21 = 1;
        g_ai_state->state = 3;
    }
}

void AIOrder::UpdateTarget(void) {
    g_ai_state->cannon->Update();
    g_ai_state->think->UpdateTarget();
}

void AIOrder::Next(void) {
    if (*g_ai_state->unk18 != 0) {
        g_ai_state->state = 4;
        return;
    }
    if (this->value14c != 0) {
        this->value14c = 0;
        return;
    }
    if (this->value148 < this->value140)
        this->value148++;
}

Unit *AIOrder::GetUnit(void) {
    if (this->value14c != 0)
        return UnitPool::Get(this->value14c);
    if (this->value148 >= this->value140)
        return 0;
    return UnitPool::Get(this->units[this->value148]);
}

// For every unit allied with the force whose turn it is.
static inline void UpdateHealConditions(void) {
    for (unsigned char force = 0; force < 3; force++) {
        if (!Force::Get((Force::Type)map::Situation::s_instance->phase)->IsAllied((Force::Type)force))
            continue;
        Force *f = Force::Get((Force::Type)force);
        for (Unit *unit = f->first; unit != 0; unit = unit->next)
            AIThink::UpdateHealCondition(unit, 0);
    }
}

void AIOrder::AttackHigh(void) {
    UpdateHealConditions();
    EnumerateAttack();
    AIThink *think = g_ai_state->think;
    think->unk04 = 8;
}

void AIOrder::AttackMiddle(void) {
    UpdateHealConditions();
    EnumerateAttack();
    AIThink *think = g_ai_state->think;
    think->unk04 = 9;
}

void AIOrder::AttackLow(void) {
    UpdateHealConditions();
    EnumerateAttack();
    AIThink *think = g_ai_state->think;
    think->unk04 = 10;
}

void AIOrder::Move(void) {
    UpdateHealConditions();
    EnumerateMove();
    AIThink *think = g_ai_state->think;
    think->unk04 = 11;
}
