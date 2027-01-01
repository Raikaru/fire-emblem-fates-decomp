#ifndef FATES_GAME_SKIP_CONTROL_H
#define FATES_GAME_SKIP_CONTROL_H

struct GameSkipData {
    unsigned char enabled;       // 0x00
    unsigned char pad01[3];
    unsigned int flags;          // 0x04
};

extern GameSkipData *g_GameSkipData;

struct GameSkipControl {
    GameSkipData *data;          // 0x00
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
