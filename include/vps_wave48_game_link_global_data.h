#ifndef FATES_VPS_WAVE48_GAME_LINK_GLOBAL_DATA_H
#define FATES_VPS_WAVE48_GAME_LINK_GLOBAL_DATA_H

extern unsigned char g_GameLinkGlobalData[];

struct GameLinkGlobalData {
    virtual ~GameLinkGlobalData(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline));
};

#endif
