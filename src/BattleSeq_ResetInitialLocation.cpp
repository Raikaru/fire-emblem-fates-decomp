#pragma Otime
#include "BattleSeq.h"

struct BattleUtil {
    static void ResetBattleStance(void) __attribute__((noinline));
};
void BattleSeq::ResetInitialLocation(void) {
    BattleUtil::ResetBattleStance();
}
