#ifndef FATES_ACCACTOR_H
#define FATES_ACCACTOR_H

struct AccActor {
    unsigned char pad[0x178];
    int tumbling;

    void HideTumbling(void) __attribute__((noinline, used));
    void SetBlendConstant(int) __attribute__((noinline, used));
};

#endif
