#pragma Otime
#include "GameUserLinkExchange.h"

// Retail symbol: GameUserLinkExchange::Finalize(void)
void GameUserLinkExchange::Finalize(void) {
    GameUserLinkExchange *value = g_GameUserLinkExchange;
    if (value) {
        delete value;
        g_GameUserLinkExchange = 0;
    }
}
