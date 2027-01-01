#include "map_ProcSequenceBattleCommon.h"

void map::ProcSequenceBattleCommon::ClearSkip(void) {
    flags &= ~1u;
}
