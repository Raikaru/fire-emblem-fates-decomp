#pragma Otime
#include "map_World.h"
#include "BattleSeq.h"

extern unsigned char g_battle_seq_state[];
void BattleSeq::ShowMapIcon(void) {
    map::World *value = *reinterpret_cast<map::World **>(g_battle_seq_state);
    if (value) value->ShowIcon();
}
