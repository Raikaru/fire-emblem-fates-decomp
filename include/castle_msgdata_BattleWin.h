#ifndef FATES_CASTLE_MSGDATA_BATTLEWIN_H
#define FATES_CASTLE_MSGDATA_BATTLEWIN_H

namespace castle {
namespace msgdata {
struct BattleWin {
    unsigned char padding[0x3c];
    unsigned char field3c;
    int GetSummaryIcon(void) const __attribute__((noinline,used));
    int GetEvaluationIcon(void) const;
    int GetEvaluationBattle(void) const;
};
}
}

#endif
