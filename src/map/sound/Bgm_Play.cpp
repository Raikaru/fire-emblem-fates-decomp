#include "map_sound_Bgm_decls.h"

namespace map {
namespace sound {
// Retail symbol: map::sound::Bgm::Play(const char*)
__attribute__((used))
void Bgm::Play(const char* name) {
    Sound::BGMPlay(name, 0, 0);
}
}
}
