#include "fn_003DF370.h"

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
