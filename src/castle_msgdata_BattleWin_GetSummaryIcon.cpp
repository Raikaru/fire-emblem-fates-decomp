#include "castle_msgdata_BattleWin.h"

// Retail symbol: castle::msgdata::BattleWin::GetSummaryIcon(void) const
int castle::msgdata::BattleWin::GetSummaryIcon(void) const {
    return field3c ? 12 : 13;
}
