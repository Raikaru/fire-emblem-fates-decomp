#pragma Otime
#include "map_ProcSequenceBattleCommon.h"

void map::ProcSequenceBattleCommon::EffectBeginWait(void) {
    if (IsShow() && (effects.count > 0 || procEffects.count > 0)) {
        for (int i = 0; i < effects.count; ++i) {
            if (!effects.entries[i].IsSeparated()) return;
        }
    }
    NextImm();
}
