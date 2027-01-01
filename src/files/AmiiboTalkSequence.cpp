// Retail symbol: __sti___22_AmiiboTalkSequence_cpp
// Builds the global data of AmiiboTalkSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct AmiiboSeq : ProcInst {
    void Load(void);
    void Talk(void);
    void PostTalk(void);
    void Free(void);
};
}
}  // namespace castle

// 0x007087B0
ProcDesc AmiiboTalkSequence_desc[] = {
    PROC_CALL_MEMBER(castle::AmiiboSeq::Load),
    PROC_CALL_MEMBER(castle::AmiiboSeq::Talk),
    PROC_CALL_MEMBER(castle::AmiiboSeq::PostTalk),
    PROC_CALL_MEMBER(castle::AmiiboSeq::Free),
    PROC_END,
};
