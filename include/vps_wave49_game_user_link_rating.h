#ifndef FATES_VPS_WAVE49_GAME_USER_LINK_RATING_H
#define FATES_VPS_WAVE49_GAME_USER_LINK_RATING_H

struct GameUserLinkRating {
    unsigned char data[0x2c];
    GameUserLinkRating(void) __attribute__((noinline));
    virtual ~GameUserLinkRating(void) __attribute__((noinline));
    void Initialize(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline));
};

extern GameUserLinkRating *g_GameUserLinkRating;

#endif
