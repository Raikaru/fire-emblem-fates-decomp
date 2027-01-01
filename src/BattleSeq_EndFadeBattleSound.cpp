#pragma Otime
#include "BattleSeq.h"

namespace map { namespace sound {
void OnFadeOutBattleEnd(void) __attribute__((noinline));
} }
extern unsigned char g_battle_seq_state[];
void BattleSeq::EndFadeBattleSound(void) {
    void *value = *reinterpret_cast<void **>(g_battle_seq_state);
    if (value) map::sound::OnFadeOutBattleEnd();
}
