#pragma Otime
#include "map_ProcSequenceBattleCommon.h"
#include "GameConfigData.h"

extern GameConfigData *g_GameConfigData; // 0x006DA0F8

void map::ProcSequenceBattleCommon::Persistent(void) {
    if ((flags & 2) && g_GameConfigData->IsSkipInput()) {
        flags |= 1;
    }
}
