#ifndef FATES_VPS_WAVE38_TIME_CONTROLLER_H
#define FATES_VPS_WAVE38_TIME_CONTROLLER_H

extern unsigned char g_TimeControllerState[];

struct TimeController {
    static float sGetWorldTimeRate(void) __attribute__((noinline,used));
};

#endif
