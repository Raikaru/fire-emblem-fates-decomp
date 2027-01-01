#include "map_ProcSkillDamage.h"

namespace map {
namespace {

__attribute__((used))
void ProcSkillDamage::ClearSkipStatus(void) {
    flags &= ~1u;
}

}
}
