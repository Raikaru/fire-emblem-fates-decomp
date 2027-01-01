#pragma Otime
#include "GameUserData_decls.h"

// Retail symbol: GameUserData::Get(void)
GameUserData *GameUserData::Get(void) {
    return g_GameUserData;
}
