#pragma Otime
#include "ProcSpa.h"
#include "Sound.h"
#include "CastleSound.h"

void ProcSpa::PlayBathBGM(void) {
    Sound::BGMPlay("STRM_SYS_SPA_E1", 500, 0);
    Sound::EnvPlay(castle::CastleSound::GetEnvName(), 500);
}
