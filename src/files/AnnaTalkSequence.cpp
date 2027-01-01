// Retail symbol: __sti___20_AnnaTalkSequence_cpp
// Builds the global data of AnnaTalkSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct AnnaSeq : ProcInst {
    void Talk(void);
};
}
}  // namespace castle

// 0x00708AAC
ProcDesc AnnaTalkSequence_desc[] = {
    PROC_CALL_MEMBER(castle::AnnaSeq::Talk),
    PROC_END,
};
