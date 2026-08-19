#ifndef FATES_VPS_WAVE38_GAME_SKIP_H
#define FATES_VPS_WAVE38_GAME_SKIP_H

struct GameSkipData {
    unsigned char enabled;
    unsigned char pad[3];
    unsigned int flags;
};

extern GameSkipData *g_GameSkipData;

struct GameSkipControl {
    GameSkipData *data;
    unsigned char escape;
    unsigned char pad[3];
    unsigned int flags;
    unsigned int rollbackFlags;
    void Enable(void) __attribute__((noinline,used));
    void Record(void) __attribute__((noinline,used));
    void Rollback(void) __attribute__((noinline,used));
};

#endif
