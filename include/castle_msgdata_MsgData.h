#ifndef FATES_CASTLE_MSGDATA_MSGDATA_H
#define FATES_CASTLE_MSGDATA_MSGDATA_H

namespace castle {
namespace msgdata {
struct MsgData {
    int GetEvaluationIcon(void) const;
    int GetEvaluationVisit(void) const;
    int GetEvaluationBattle(void) const;
};
}
}

#endif
