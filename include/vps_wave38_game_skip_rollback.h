#ifndef FATES_VPS_WAVE38_GAME_SKIP_ROLLBACK_H
#define FATES_VPS_WAVE38_GAME_SKIP_ROLLBACK_H

struct GameSkipData {
    unsigned char pad[4];
    unsigned int flags;
};

struct GameSkipControl {
    GameSkipData *data;
    unsigned char pad[4];
    unsigned int rollbackFlags;
    void Rollback(void) __attribute__((noinline,used));
};

#endif
