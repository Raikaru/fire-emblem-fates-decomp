#pragma Otime
#include "BattleSeq.h"

void BattleSeq::BeginBranch(void) {
    switch (mode) {
    case 0: Jump(3); break;
    case 1: Jump(5); break;
    case 2: Jump(7); break;
    default: break;
    }
}
