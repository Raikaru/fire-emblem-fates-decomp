#pragma Otime
#include "BattleSeq.h"

namespace map { struct World { void HideUnit(void) __attribute__((noinline)); }; }
extern unsigned char g_battle_seq_state[];
void BattleSeq::HideMapUnit(void) {
    map::World *value = *reinterpret_cast<map::World **>(g_battle_seq_state);
    if (value) value->HideUnit();
}
