// Retail symbol: __sti___24_LinkGameCommonDialog_cpp
// Builds the global data of LinkGameCommonDialog.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace gamecommon {
namespace {
struct ProcWaitMessageClose : ProcInst {
    void Wait(void);
    void Exec(void);
};
}
}  // namespace gamecommon
}  // namespace link

namespace {
struct Time {
    unsigned long long value;
    Time(unsigned long long v = 0) : value(v) {}
};
struct WaitTimer {
    int timeout;
    Time start;
};
WaitTimer s_timer;
}

// 0x007243B0
ProcDesc LinkGameCommonDialog_desc[] = {
    PROC_UPDATE_MEMBER(link::gamecommon::ProcWaitMessageClose::Wait),
    PROC_CALL_MEMBER(link::gamecommon::ProcWaitMessageClose::Exec),
    PROC_WAIT_MSEC(70),
    PROC_END,
};
