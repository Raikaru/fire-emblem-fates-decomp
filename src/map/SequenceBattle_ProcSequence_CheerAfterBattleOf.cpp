#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CheerAfterBattleOf(void) {
    CheerAfterBattleImpl(BattleSide::Type0);
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
