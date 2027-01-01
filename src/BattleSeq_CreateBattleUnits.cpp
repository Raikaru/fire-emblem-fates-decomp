#pragma Otime
#include "BattleSeq.h"

struct BattleArgs {
    static void CreateBattleUnits(void *) __attribute__((noinline));
};
extern unsigned char g_battle_args_state[];
void BattleSeq::CreateBattleUnits(void) {
    BattleArgs::CreateBattleUnits(*reinterpret_cast<void **>(g_battle_args_state));
}
