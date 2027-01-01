#pragma Otime
#include "BattleSeq.h"

namespace map { namespace sound {
void OnFadeOutBattle(void) __attribute__((noinline));
} }
extern unsigned char g_battle_seq_state[];
void BattleSeq::BeginFadeBattleSound(void) {
    void *value = *reinterpret_cast<void **>(g_battle_seq_state);
    if (value) map::sound::OnFadeOutBattle();
}
