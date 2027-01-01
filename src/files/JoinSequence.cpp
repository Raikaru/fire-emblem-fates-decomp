// Retail symbol: __sti___16_JoinSequence_cpp
// Builds the global data of JoinSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct JoinSeq : ProcInst {
    void Join(void);
    void DisableSkip(void);
    bool WaitSkip(void);
    void PostTalk(void);
};
}
}  // namespace castle

// 0x00709488
ProcDesc JoinSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::JoinSeq::Join),
    PROC_CALL_MEMBER(castle::JoinSeq::DisableSkip),
    PROC_WAIT_FRAME(1),
    PROC_WAIT_WHILE_MEMBER(castle::JoinSeq::WaitSkip),
    PROC_CALL_MEMBER(castle::JoinSeq::PostTalk),
    PROC_END,
};
