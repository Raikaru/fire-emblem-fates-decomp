#pragma Otime
#include "GameUserGlobalData.h"

// GameUserGlobalData::IsUsedJapaneseVoice(void)
int GameUserGlobalData::IsUsedJapaneseVoice(void) {
    GameUserGlobalData *value = g_GameUserGlobalData;
    if (value && (*reinterpret_cast<const unsigned int *>(value) & 0x10)) {
        return 1;
    }
    return 0;
}
