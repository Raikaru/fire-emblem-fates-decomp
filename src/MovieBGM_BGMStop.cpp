#pragma Otime
#include "MovieBGM.h"

namespace Sound { void BGMStop(int) __attribute__((noinline)); }
void MovieBGM::BGMStop(int value) { Sound::BGMStop(value); }
