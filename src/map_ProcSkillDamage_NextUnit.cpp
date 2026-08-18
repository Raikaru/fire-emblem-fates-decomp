#include "map_ProcSkillDamage.h"

namespace map {
namespace {

__attribute__((used))
void ProcSkillDamage::NextUnit(void) {
    unit = unit->next;
}

}
}
