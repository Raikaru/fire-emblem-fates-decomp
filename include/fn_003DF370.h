#ifndef FATES_FN_003DF370_H
#define FATES_FN_003DF370_H

namespace game {
namespace packet {
namespace castle {
namespace msgdata {
struct MsgDataSet {
    char entries[0x28];       // 0x00 - 0x27
    unsigned int count;       // 0x28
    void Add(MsgDataSet* item);
};
}
}
}
}

#endif // FATES_FN_003DF370_H
