#ifndef FATES_AICANNON_H
#define FATES_AICANNON_H

struct AICannon {
    void *data;        // 0x00
    signed char *enable;      // 0x04
    unsigned char *exclusive;  // 0x08

    unsigned int GetNum(void) const __attribute__((noinline,used));
    unsigned int GetTrick(int index) const __attribute__((noinline,used));
    int GetExclusive(int index) const __attribute__((noinline,used));
    int IsEnable(int index) const __attribute__((noinline,used));
    void Update(void);
};

#endif
