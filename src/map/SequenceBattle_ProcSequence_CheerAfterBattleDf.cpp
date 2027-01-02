#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CheerAfterBattleDf(void) {
    CheerAfterBattleImpl(BattleSide::Type1);
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
