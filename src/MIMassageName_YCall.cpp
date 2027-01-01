#pragma Otime
#include "tiny_methods_2.h"

namespace Sound {
void BGMStop(int) __attribute__((noinline));
}

int MIMassageName::YCall(void) {
    Sound::BGMStop(1000);
    return 0;
}
