// Retail symbol: AIThink::IsMoveOver(void)
// Retail symbol: AIThink::IsAllowIdleMutation(void)
// Retail symbol: AIThink::IsClever(void)
// Retail symbol: AIThink::IsMoveOver(Unit*,int,int)
// Retail symbol: AIThink::UpdateTarget(void)
// Retail symbol: AIThink::GetMovePowerSlow(void)
// Retail symbol: AIThink::EntrustMove(void)
// Retail symbol: AIThink::ActiveCauseTurn(int,AIValue*,AIValue*)
// Retail symbol: AIThink::AIThink(void)
#include "AIThink.h"
#include "AIState.h"
#include "AIOrder.h"
#include "Force.h"
#include "GameUserData.h"
#include "map_Situation.h"

extern "C" void *memset(void *, int, unsigned int);

int AIThink::IsMoveOver(void) {
    return g_ai_state->order->value14c != 0;
}

int AIThink::IsAllowIdleMutation(void) {
    return (signed char)g_ai_state->order->value150;
}

int AIThink::IsClever(void) {
    return map::Situation::s_instance->phase != 1;
}

int AIThink::IsMoveOver(Unit *unit, int x, int y) {
    if (g_ai_state->order->value14c == 0)
        return 0;
    return unit->x == x && unit->z == y;
}

void AIThink::UpdateTarget(void) {
    memset(this->unk418, 0, 0xfc);
    Force *force = Force::Get((Force::Type)map::Situation::s_instance->phase);
    for (Unit *unit = force->first; unit != 0; unit = unit->next)
        UpdateTargetOne(unit);
}

int AIThink::GetMovePowerSlow(void) {
    int mode = GameUserData::Get()->field_0x2d;
    if (mode == 1)
        return this->unit->GetMovePower(true, (unit::detail::EnhanceDefinition::Type)0) - 1;
    if (mode == 2)
        return this->unit->GetMovePower(true, (unit::detail::EnhanceDefinition::Type)0);
    return this->unit->GetMovePower(true, (unit::detail::EnhanceDefinition::Type)0) - 2;
}

int AIThink::EntrustMove(void) {
    int type = this->unit->GetEntrustForAI();
    if (type == 2 || type == 1)
        return EntrustMoveRushEscort();
    if (type == 3)
        return EntrustMoveTracking();
    return 0;
}

int AIThink::ActiveCauseTurn(int, AIValue *value, AIValue *) {
    int v = value->value;
    unsigned short turn = map::Situation::s_instance->turn;
    return turn >= v;
}

AIThink::AIThink(void) {
    this->unk08 = 0;
    this->unk04 = 0;
    this->unit = 0;
    this->unk05 = 0;
    this->unk0C = 0;
    this->values[0] = 0;
    this->values[1] = 0;
    this->values[2] = 0;
    this->values[3] = 0;
    memset(this->unk418, 0, 0xfc);
    memset(this->unk514, 0, 0xfc);
}
