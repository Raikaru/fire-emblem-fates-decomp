#pragma Otime
#include "GameUserLinkRating.h"

// GameUserLinkRating::Finalize(void)
void GameUserLinkRating::Finalize(void) {
    GameUserLinkRating *value = g_GameUserLinkRating;
    if (value) {
        delete value;
        g_GameUserLinkRating = 0;
    }
}
