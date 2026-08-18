#include "map_ProcSequenceBattleCommon.h"

bool map::ProcSequenceBattleCommon::IsSkip(void) const {
    return (flags & 1) != 0;
}
