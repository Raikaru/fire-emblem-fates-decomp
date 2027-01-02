#ifndef FATES_GAMESKIP_H
#define FATES_GAMESKIP_H

struct GameSkip {
    unsigned char value0;  // 0x00
    unsigned char pad01[0x3];
    unsigned int value4;  // 0x04
    unsigned char pad08[0x8];
    unsigned int value10;  // 0x10
    unsigned char pad14[0x4];
    unsigned int value18;  // 0x18

    void Tick(void);
    int IsBlackOut(void) __attribute__((noinline, used));
    int IsSkip(void) __attribute__((noinline, used));
    int IsDisable(void) __attribute__((noinline, used));
    GameSkip(void) __attribute__((noinline, used));
    void Escape(void);
    int IsWait(void);
};

#endif
