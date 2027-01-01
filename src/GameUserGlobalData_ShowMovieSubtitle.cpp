#pragma Otime
#include "GameUserGlobalData.h"

// GameUserGlobalData::ShowMovieSubtitle(bool)
void GameUserGlobalData::ShowMovieSubtitle(bool visible) {
    GameUserGlobalData *value = g_GameUserGlobalData;
    if (value) {
        unsigned int *flags = reinterpret_cast<unsigned int *>(value);
        if (visible) {
            *flags |= 0x20;
        } else {
            *flags &= ~0x20;
        }
    }
}
