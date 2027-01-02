#ifndef FATES_GAME_SKIP_CONTROL_H
#define FATES_GAME_SKIP_CONTROL_H

#include "GameSkip.h"

extern GameSkip *g_GameSkipData;

struct GameSkipControl {
    GameSkip *data;          // 0x00
    unsigned char escape;        // 0x04
    unsigned char pad05[3];
    unsigned int flags;          // 0x08: flags saved by Record

    void Enable(void);
    void Disable(void);
    void Record(void);
    void Rollback(void);
    int IsSkip(void) const;
    int IsEscape(void) const;
};

#endif
