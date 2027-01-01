#pragma Otime
#include "TimeController.h"

extern unsigned char g_TimeControllerState[];

float TimeController::sGetWorldTimeRate(void) {
    TimeController *value =
        *reinterpret_cast<TimeController **>(g_TimeControllerState);
    if (value)
        return *reinterpret_cast<float *>(
                   reinterpret_cast<unsigned char *>(value) + 0x28)
             * *reinterpret_cast<float *>(
                   reinterpret_cast<unsigned char *>(value) + 0x3c);
    return 1.0f;
}
