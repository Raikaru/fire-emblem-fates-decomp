#pragma Otime
#include "ProcSpa.h"
#include "Sound.h"

void ProcSpa::StopBgm(void) {
    Sound::BGMStop(1000);
    Sound::EnvStop(1000);
}
