#pragma Otime
#include "map_SequenceBattle_ProcSequence.h"
#include "map_Cursor.h"

namespace map {
namespace SequenceBattle {
namespace anonymous_namespace {

void ProcSequence::CursorEnd(void) {
    Cursor::Get()->flags &= ~2u;
}

} // namespace anonymous_namespace
} // namespace SequenceBattle
} // namespace map
