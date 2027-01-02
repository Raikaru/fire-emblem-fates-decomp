#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CheerAfterBattleDualOf(void) {
    CheerAfterBattleImpl(BattleSide::Type2);
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
