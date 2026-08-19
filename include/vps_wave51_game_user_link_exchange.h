#ifndef FATES_VPS_WAVE51_GAME_USER_LINK_EXCHANGE_H
#define FATES_VPS_WAVE51_GAME_USER_LINK_EXCHANGE_H

struct GameUserLinkExchange {
    static void SetVisited(void) __attribute__((noinline));
    static void *GetCastle(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline));
};

extern GameUserLinkExchange *g_GameUserLinkExchange;

#endif
