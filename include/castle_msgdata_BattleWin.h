#ifndef FATES_CASTLE_MSGDATA_BATTLEWIN_H
#define FATES_CASTLE_MSGDATA_BATTLEWIN_H

namespace castle {
namespace msgdata {
struct BattleWin {
    int GetEvaluationIcon(void) const;
    int GetEvaluationBattle(void) const;
};
}
}

#endif