#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "event_Instance.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::PopEvent(void) {
    if (eventData) {
        event::PopInstance(pushedEvent);
        pushedEvent = 0;
    }
    event::SetUnit(savedUnit);
    event::SetUnit2(savedUnit2);
    savedUnit = 0;
    savedUnit2 = 0;
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
