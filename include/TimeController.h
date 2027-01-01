#ifndef FATES_TIMECONTROLLER_H
#define FATES_TIMECONTROLLER_H

struct TimeController {
    char _pad[0x18];
    float freezePeriod;

    void SetTimeFreezePeriod(float period);
    static float sGetWorldTimeRate(void) __attribute__((noinline, used));
};

#endif
