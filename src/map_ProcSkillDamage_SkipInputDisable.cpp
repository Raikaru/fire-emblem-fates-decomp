#include "map_ProcSkillDamage.h"

namespace map {
namespace {

__attribute__((used))
void ProcSkillDamage::SkipInputDisable(void) {
    flags &= ~2u;
}

}
}
