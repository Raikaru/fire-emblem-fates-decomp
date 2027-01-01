// Retail symbol: __sti___14_viewer_Seq_cpp
// Builds the global data of viewer_Seq.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "ProcInst.h"
#include "ishihara.h"

// 0x007516F0
ProcDesc viewer_Seq_desc[] = {
    PROC_SET_PERSISTENT(ishihara::ProcViewer::Draw),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_END,
};
