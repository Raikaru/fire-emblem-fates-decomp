#pragma Otime
#include "GameLinkGlobalData.h"

// GameLinkGlobalData::Finalize(void)
void GameLinkGlobalData::Finalize(void) {
    GameLinkGlobalData *value =
        *reinterpret_cast<GameLinkGlobalData **>(g_GameLinkGlobalData + 4);
    if (value) {
        delete value;
        *reinterpret_cast<GameLinkGlobalData **>(g_GameLinkGlobalData + 4) = 0;
    }
}
