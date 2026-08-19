#ifndef FATES_VPS_WAVE38_DELAY_SOUND_H
#define FATES_VPS_WAVE38_DELAY_SOUND_H

struct Proc {
    static void KillByName(const char *) __attribute__((noinline));
};

struct ProcDelaySound {
    static void DeleteAll(void) __attribute__((noinline,used));
};

#endif
