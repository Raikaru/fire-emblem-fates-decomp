#ifndef FATES_VPS_WAVE36_CONTENT_H
#define FATES_VPS_WAVE36_CONTENT_H

extern void FlagManagerReset(void *, int) __attribute__((noinline));

struct ContentsGlobal {
    void Reset(void) __attribute__((noinline,used));
};

#endif
