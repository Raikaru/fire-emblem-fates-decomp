#pragma Otime
#include "fn_003D43A8.h"
#include "GameUserGlobalData.h"

// GameUserGlobalData::Initialize(void)
void GameUserGlobalData::Initialize(void) {
    g_GameUserGlobalData = new (std::nothrow) GameUserGlobalData;
}
