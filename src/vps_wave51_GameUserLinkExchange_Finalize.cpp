#pragma Otime
#include "vps_wave51_game_user_link_exchange.h"

// Retail symbol: GameUserLinkExchange::Finalize(void)
void GameUserLinkExchange::Finalize(void) {
    GameUserLinkExchange *value = g_GameUserLinkExchange;
    if (value) {
        delete value;
        g_GameUserLinkExchange = 0;
    }
}
