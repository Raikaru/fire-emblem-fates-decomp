#pragma Otime
#include "map_ProcSequenceBattleCommon_effects.h"

void map::ProcSequenceBattleCommon::EffectEndWait(void) {
    if (effects.count > 0 || procEffects.count > 0) {
        if (IsShow()) {
            for (int i = 0; i < effects.count; ++i) {
                if (!effects.entries[i].IsFinished()) return;
            }
            for (int i = 0; i < procEffects.count; ++i) {
                if (!procEffects.entries[i]->IsFinished()) return;
            }
            for (int i = 0; i < effects.count; ++i) {
                effects.entries[i].SetEternal(false);
            }
            effects.count = 0;
            for (int i = 0; i < procEffects.count;) {
                BattleEffectProc *effect = procEffects.entries[i];
                ++i;
                effect->retained = false;
            }
            procEffects.count = 0;
        } else {
            ClearBattleEffects(*this);
        }
    }
    NextImm();
}
