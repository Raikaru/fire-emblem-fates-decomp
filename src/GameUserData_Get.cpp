#pragma Otime
#include "GameUserData.h"

// Retail symbol: GameUserData::Get(void)
GameUserData *GameUserData::Get(void) {
    return g_GameUserData;
}
