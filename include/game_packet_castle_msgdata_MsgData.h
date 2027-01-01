#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATA_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATA_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct MsgData {
    int IsSendLocal(void) const;
    int IsSenderSelf(void) const;
    int IsEvaluationSelf(void) const;
    int IsEvaluationOther(void) const;
    int GetEvaluationVisit(void) const;
    int GetEvaluationBattle(void) const;
};
}
}
}
}

#endif
