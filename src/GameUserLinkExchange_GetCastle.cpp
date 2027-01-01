#pragma Otime
#include "vps_wave51_game_user_link_exchange.h"

// Retail symbol: GameUserLinkExchange::GetCastle(void)
void *GameUserLinkExchange::GetCastle(void) {
    GameUserLinkExchange *value = g_GameUserLinkExchange;
    unsigned char flags = *reinterpret_cast<unsigned char *>(value);
    if (flags & 1) {
        return reinterpret_cast<unsigned char *>(value) + 0x58;
    }
    return 0;
}
