#pragma Otime
#include "ComebackCamera.h"

namespace Sound {
void SEPlay(const char *) __attribute__((noinline));
}

void ComebackCamera::Enter(void) {
    Sound::SEPlay("SE_SYS_ZOOM_DOWN2");
}
