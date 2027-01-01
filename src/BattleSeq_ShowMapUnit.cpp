#pragma Otime
#include "BattleSeq.h"

namespace map { struct World { void ShowUnit(void) __attribute__((noinline)); }; }
extern unsigned char g_battle_seq_state[];
void BattleSeq::ShowMapUnit(void) {
    map::World *value = *reinterpret_cast<map::World **>(g_battle_seq_state);
    if (value) value->ShowUnit();
}
