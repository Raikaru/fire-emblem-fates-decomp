#pragma Otime
#include "std_nothrow.h"
#include "GameUserLinkRating.h"

// GameUserLinkRating::Initialize(void)
void GameUserLinkRating::Initialize(void) {
    g_GameUserLinkRating = new (std::nothrow) GameUserLinkRating;
}
