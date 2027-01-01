#pragma once

#include "Sound.h"

namespace nw {
namespace snd {
struct SoundStartable;
}
}

namespace map {
namespace sound {
void BeginVoiceCallback(void);
void ClearVoiceCallback(void);
void VoiceCallback(const char* name);
}
}
