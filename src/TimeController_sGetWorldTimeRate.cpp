#pragma Otime
extern unsigned char g_TimeControllerState[];

struct TimeController {
    static float sGetWorldTimeRate(void) __attribute__((noinline,used));
};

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
