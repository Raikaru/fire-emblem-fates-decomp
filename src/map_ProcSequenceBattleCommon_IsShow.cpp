#include "map_ProcSequenceBattleCommon.h"

bool map::ProcSequenceBattleCommon::IsShow(void) const {
    return (flags & 1u) == 0;
}
