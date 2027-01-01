#ifndef FATES_COMMON_WAIT_MESSAGE_H
#define FATES_COMMON_WAIT_MESSAGE_H

struct CommonWaitMessage {
    static void Close(bool b);
    bool IsAlive(void) __attribute__((noinline));
    static void Open(const wchar_t *) __attribute__((noinline));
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
