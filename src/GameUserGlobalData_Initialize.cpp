#pragma Otime
#include "std_nothrow.h"
#include "GameUserGlobalData.h"

// GameUserGlobalData::Initialize(void)
void GameUserGlobalData::Initialize(void) {
    g_GameUserGlobalData = new (std::nothrow) GameUserGlobalData;
}
