// Retail symbol: AIThink::ActionHealDefault(int,AIValue*,AIValue*)
// Retail symbol: AIThink::ResultCauseTalk(int,AIValue*,AIValue*)
// Retail symbol: AIThink::ActionAttackLow(int,AIValue*,AIValue*)
// Retail symbol: AIThink::ActionAttackMiddleLow(int,AIValue*,AIValue*)
// Retail symbol: AIThink::IsHealConditionForEntrust(Unit*)
#include "AIThink.h"
#include "Force.h"
#include "map_Mind.h"

int AIThink::ActionHealDefault(int, AIValue *, AIValue *) {
    if ((this->unit->ai.flags & 0x200000) == 0)
        return 0;
    int result = HealMindToVulnerary();
    if (result != 0)
        return result;
    result = HealMindToVulneraryTrade();
    if (result != 0)
        return result;
    return HealMindToTerrain();
}

int AIThink::ResultCauseTalk(int, AIValue *value, AIValue *) {
    if (map::Mind::Get()->state != 2)
        return 0;
    if (value->IsDefault())
        return 1;
    Unit *target = map::Mind::Get()->GetTargetUnit();
    return value->GetPerson() == target->person;
}

int AIThink::ActionAttackLow(int order, AIValue *v1, AIValue *v2) {
    if (this->unk04 == 8 || this->unk04 == 9)
        return 0;
    int result = AttackTo(order, v1, v2);
    if (result != 0)
        return result;
    return InterferenceTo(order, v1, v2);
}

int AIThink::ActionAttackMiddleLow(int order, AIValue *v1, AIValue *v2) {
    if (this->unk04 == 8)
        return 0;
    int result = AttackTo(order, v1, v2);
    if (result != 0)
        return result;
    return InterferenceTo(order, v1, v2);
}

int AIThink::IsHealConditionForEntrust(Unit *unit) {
    int hp = unit->hp;
    int mhp = unit->GetMHPImpl(true, false, (unit::detail::EnhanceDefinition::Type)0);
    if (hp >= mhp)
        return 0;
    int percent = hp * 100 / mhp;
    Force *force = unit->force;
    int threshold = unit->ai.unk08[1];
    if (force->type == 0)
        threshold = 0x4b;
    return percent < threshold;
}
