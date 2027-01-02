#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::EnhanceAfterBattle(void) {
    EnhanceAfterBattleImpl(true);
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
