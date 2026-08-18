#include "FieldSound.h"
#include "Sound.h"

void FieldSound::StopSeEnv(void) {
    Sound::EnvStop(0xfa);
}
