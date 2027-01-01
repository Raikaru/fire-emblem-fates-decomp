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

namespace game {
namespace packet {
namespace castle {
namespace msgdata {

void MsgDataSet::Add(MsgDataSet* item) {
    ((void**)this->entries)[this->count] = item;
    this->count += 1;
}

}
}
}
}
