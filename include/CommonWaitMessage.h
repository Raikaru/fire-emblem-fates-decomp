#ifndef FATES_COMMON_WAIT_MESSAGE_H
#define FATES_COMMON_WAIT_MESSAGE_H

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

#endif // FATES_COMMON_WAIT_MESSAGE_H
