#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "battle_dialog.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CreateDetailBattle(void) {
    BattleController::Create(this, calculator);
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
