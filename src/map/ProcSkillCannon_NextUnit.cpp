#include "map_ProcSkillCannon.h"

namespace map {
namespace {

__attribute__((used))
void ProcSkillCannon::NextUnit(void) {
    unit = unit->next;
}

}
}
