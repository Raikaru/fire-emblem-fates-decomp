#ifndef FATES_GAME_USER_DATA_DECLS_H
#define FATES_GAME_USER_DATA_DECLS_H

struct GameUserData {
    unsigned char padding[0x54];

    static GameUserData *Get(void) __attribute__((noinline,used));
    static void SetSequenceForDesc(int) __attribute__((noinline,used));
};

extern GameUserData *g_GameUserData;

#endif
