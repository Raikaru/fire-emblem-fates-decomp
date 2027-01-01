#include "map_sound_BeginVoiceCallback_decls.h"

namespace map {
namespace sound {
// Retail symbol: map::sound::BeginVoiceCallback(void)
__attribute__((used))
void BeginVoiceCallback(void) {
    Sound::SetVoiceCallback(VoiceCallback);
}
}
}
