#ifndef FATES_PROCSOUNDMONITOR_H
#define FATES_PROCSOUNDMONITOR_H

struct ProcSoundMonitor {
    unsigned char padding[0x30];
    void *positions[1];

    void *GetPosition(int index) __attribute__((noinline, used));
    static void *GetInstance(void) __attribute__((noinline));
};

#endif
