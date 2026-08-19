#pragma Otime
#include "Wave73TinyMethods.h"

namespace Sound {
void BGMStop(int) __attribute__((noinline));
}

int MIMassageName::YCall(void) {
    Sound::BGMStop(1000);
    return 0;
}
