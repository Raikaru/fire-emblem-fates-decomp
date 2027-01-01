#pragma Otime
#include "MovieBGM.h"

namespace Sound { void BGMPlay(const char *, int, void *) __attribute__((noinline)); }
void MovieBGM::BGMPlay(int value) {
    if (value0)
        Sound::BGMPlay((const char *)this, value, 0);
}
