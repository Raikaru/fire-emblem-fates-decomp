// Retail symbol: __sti___19_MapNoticeWindow_cpp
// Builds the global data of MapNoticeWindow.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcNoticeWindow : ProcInst {
    void WindowOpen(void);
    void WindowClose(void);
};
}
}  // namespace map

// 0x0072888C
ProcDesc MapNoticeWindow_desc[] = {
    PROC_UPDATE_MEMBER(map::ProcNoticeWindow::WindowOpen),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_UPDATE_MEMBER(map::ProcNoticeWindow::WindowClose),
    PROC_END,
};
