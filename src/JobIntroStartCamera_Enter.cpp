#pragma Otime
#include "JobIntroStartCamera.h"

struct Sound {
    static void SEPlay(const char *) __attribute__((noinline));
};

// Retail symbol: JobIntroStartCamera::Enter(void)
void JobIntroStartCamera::Enter(void) {
    Sound::SEPlay("SE_SYS_ZOOM_UP2");
}
