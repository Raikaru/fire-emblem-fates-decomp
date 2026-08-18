#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATASET_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATASET_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct MsgDataSet {
    char mPad0[0x28];
    unsigned int mCount;
    MsgDataSet(void);
};
}
}
}
}

#endif
