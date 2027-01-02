#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "Unit.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::GaleReflect(void) {
    GetWinner()->status |= 0x80000ULL;
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
