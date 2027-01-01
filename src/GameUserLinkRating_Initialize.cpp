#pragma Otime
#include "std_nothrow.h"
#include "vps_wave49_game_user_link_rating.h"

// GameUserLinkRating::Initialize(void)
void GameUserLinkRating::Initialize(void) {
    g_GameUserLinkRating = new (std::nothrow) GameUserLinkRating;
}
