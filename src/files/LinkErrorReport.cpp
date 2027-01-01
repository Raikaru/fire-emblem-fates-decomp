// Retail symbol: __sti___19_LinkErrorReport_cpp
// Builds the global data of LinkErrorReport.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace {
struct ProcErrorReport : ProcInst {
    void Branch(void);
    void ShowCode(void);
    void ShowLabel(void);
    void ShowMessage(void);
};
}
}  // namespace link

// 0x0074F218
ProcDesc LinkErrorReport_desc[] = {
    PROC_CALL_MEMBER(link::ProcErrorReport::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ProcErrorReport::ShowCode),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ProcErrorReport::ShowLabel),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ProcErrorReport::ShowMessage),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_END,
};
