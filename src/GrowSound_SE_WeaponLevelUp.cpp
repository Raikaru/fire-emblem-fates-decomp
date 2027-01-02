#include "GrowSound_decls.h"

extern const char g_WeaponLevelUpSound[];

namespace GrowSound {
// Retail symbol: GrowSound::SE::WeaponLevelUp(void)
__attribute__((used))
void SE::WeaponLevelUp(void) {
    Sound::MEPlay(g_WeaponLevelUpSound, 4000);
}
}
