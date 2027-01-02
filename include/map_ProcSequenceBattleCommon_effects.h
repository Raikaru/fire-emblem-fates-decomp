#ifndef FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_EFFECTS_H
#define FATES_MAP_PROC_SEQUENCE_BATTLE_COMMON_EFFECTS_H
#include "map_ProcSequenceBattleCommon.h"

namespace map {

inline void ClearBattleEffects(ProcSequenceBattleCommon &sequence) {
    for (int i = 0; i < sequence.effects.count; ++i) {
        GameEffect effect = GameEffect::FindByHandle(sequence.effects.entries[i].handle);
        if (reinterpret_cast<unsigned int>(effect.handle.handle) >> 12) {
            effect.Delete();
        }
    }
    sequence.effects.count = 0;
    for (int i = 0; i < sequence.procEffects.count; ++i) {
        sequence.procEffects.entries[i]->Delete();
    }
    sequence.procEffects.count = 0;
}

}
#endif
