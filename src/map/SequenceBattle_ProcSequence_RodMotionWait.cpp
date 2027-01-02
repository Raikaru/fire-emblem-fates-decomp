#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_Actor.h"
#include "UnitActor.h"
#include "Unit.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::RodMotionWait(void) {
    if (!IsShow() || rodUnit->actor->IsMotionFinished()) {
        NextImm();
    }
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
