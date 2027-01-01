#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_ANGEL_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_ANGEL_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct Angel {
    int IsSendLocal(void) const;
    int IsSenderSelf(void) const;
    int IsEvaluationOther(void) const;
};
}
}
}
}

#endif
