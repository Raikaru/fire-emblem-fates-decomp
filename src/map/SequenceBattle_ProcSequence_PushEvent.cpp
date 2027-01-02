#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "event_Instance.h"
#include "event_Unit2Holder.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::PushEvent(void) {
    if (eventData) {
        pushedEvent = event::PushInstance();
    }
    savedUnit = event::GetUnit();
    savedUnit2 = event::GetUnit2();
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
