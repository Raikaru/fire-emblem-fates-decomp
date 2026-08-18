#include "GameUserGlobalData.h"

GameUserGlobalData* GameUserGlobalData::Get(void) {
    return g_GameUserGlobalData;
}
