#pragma Otime
#include "vps_wave51_game_user_link_exchange.h"

// Retail symbol: GameUserLinkExchange::SetVisited(void)
void GameUserLinkExchange::SetVisited(void) {
    GameUserLinkExchange *value = g_GameUserLinkExchange;
    unsigned char flags = *reinterpret_cast<unsigned char *>(value);
    flags |= 2;
    *reinterpret_cast<unsigned char *>(value) = flags;
}
