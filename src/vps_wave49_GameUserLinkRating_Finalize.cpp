#pragma Otime
#include "vps_wave49_game_user_link_rating.h"

// GameUserLinkRating::Finalize(void)
void GameUserLinkRating::Finalize(void) {
    GameUserLinkRating *value = g_GameUserLinkRating;
    if (value) {
        delete value;
        g_GameUserLinkRating = 0;
    }
}
