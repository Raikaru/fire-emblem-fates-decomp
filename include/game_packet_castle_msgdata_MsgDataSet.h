#ifndef FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATASET_H
#define FATES_GAME_PACKET_CASTLE_MSGDATA_MSGDATASET_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {

struct MsgDataSet {
    char mPad0[0x28];  // 0x00
    unsigned int mCount;  // 0x28

    MsgDataSet(void);
    void Add(MsgDataSet* item);
};

}  // namespace msgdata
}  // namespace castle
}  // namespace packet
}  // namespace game

#endif
