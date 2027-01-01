#ifndef FATES_SOUNDPRIVATE_H
#define FATES_SOUNDPRIVATE_H

struct SoundPrivate {
    void OnPlugHeadphoneChange(void);
    static void *GetFreeHandleME(void) __attribute__((noinline, used));
};

#endif
