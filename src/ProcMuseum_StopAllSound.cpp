#include "ProcMuseum.h"
#include "Sound.h"

void ProcMuseum::StopAllSound(void) {
    Sound::StopAll(1000);
}
