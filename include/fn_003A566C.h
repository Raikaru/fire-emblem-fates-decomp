#ifndef FATES_FN_003A566C_H
#define FATES_FN_003A566C_H

struct CommonWaitMessage {
    static void Close(bool b);
};

namespace map {
namespace Sequence {
namespace {
struct ProcSync {
    void Close(void);
};
}
}
}

#endif // FATES_FN_003A566C_H
