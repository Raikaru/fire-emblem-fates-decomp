#pragma Otime
#include "GameUserLinkExchange.h"

// Retail symbol: GameUserLinkExchange::GetCastle(void)
void *GameUserLinkExchange::GetCastle(void) {
    GameUserLinkExchange *value = g_GameUserLinkExchange;
    unsigned char flags = *reinterpret_cast<unsigned char *>(value);
    if (flags & 1) {
        return reinterpret_cast<unsigned char *>(value) + 0x58;
    }
    return 0;
}
