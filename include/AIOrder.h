#ifndef FATES_AIORDER_H
#define FATES_AIORDER_H

struct AIOrder {
    unsigned char pad00[0x140];
    unsigned int value140;  // 0x140
    unsigned int value144;  // 0x144
    int value148;  // 0x148
    unsigned int value14c;  // 0x14C
    unsigned char value150;  // 0x150

    void AllowIdle(void) __attribute__((noinline, used));
    AIOrder(void) __attribute__((noinline, used));
    void GaleFixed(void) __attribute__((noinline, used));
};

#endif
