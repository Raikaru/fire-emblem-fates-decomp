#include "game_packet_castle_msgdata_MsgDataSet.h"

namespace game {
namespace packet {
namespace castle {
namespace msgdata {

void MsgDataSet::Add(MsgDataSet* item) {
    ((void**)this->mPad0)[this->mCount] = item;
    this->mCount += 1;
}

}
}
}
}
