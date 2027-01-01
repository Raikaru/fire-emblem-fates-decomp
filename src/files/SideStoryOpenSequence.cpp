// Retail symbol: __sti___25_SideStoryOpenSequence_cpp
// Builds the global data of SideStoryOpenSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct SideStoryOpenSeq : ProcInst {
    void Branch(void);
    void Talk(void);
};
}
}  // namespace castle

// 0x00709978
ProcDesc SideStoryOpenSequence_desc[] = {
    PROC_CALL_MEMBER(castle::SideStoryOpenSeq::Branch),
    PROC_CALL(GameSkipSequenceHelper::EnableSkip),
    PROC_CALL_MEMBER(castle::SideStoryOpenSeq::Talk),
    PROC_CALL(GameSkipSequenceHelper::DisableSkip),
    PROC_LABEL(1),
    PROC_END,
};
