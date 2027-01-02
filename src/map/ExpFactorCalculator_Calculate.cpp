// Retail symbol: map::ExpFactorCalculator::Calculate(void)
#include "map_ExpFactorCalculator.h"
#include "Unit.h"
#include "EquipSkill.h"
#include "map_Situation.h"
#include "Random.h"

void map::ExpFactorCalculator::Calculate(void) {
    static short s0 = EquipSkill::Get("SEID_\x82\xa8\x82\xdd\x82\xad\x82\xb6")->index;
    static short s1 = EquipSkill::Get("SEID_\x8d\x82\x8b\x4d\x82\xc8\x82\xe9\x8c\x8c\x93\x9d")->index;
    static short s2 = EquipSkill::Get("SEID_\x83\x47\x83\x8a\x81\x5b\x83\x67")->index;
    float ratio = 1.0f;
    if ((flags & 1) != 0 && (flags & 2) != 0) {
        if (unit->IsEquipSkill(s0) &&
            Random::s_instances[Random::TYPE_GAME].GetValue(100) < unit->GetEquipSkillProbability(s0, false))
            ratio = 2.0f;
    }
    if (unit->IsEquipSkill(s2))
        ratio *= 2.0f;
    if (unit->IsEquipSkill(s1))
        ratio *= 1.2f;
    if (map::Situation::s_instance->IsValidLinkExchange())
        ratio *= 1.1f;
    this->ratio = ratio;
}
