// Retail symbol: __sti___24_FoodGemstoneSequence_cpp
// Builds the global data of FoodGemstoneSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct FoodGemstoneSeq : ProcInst {
    void Talk(void);
    void ExecEvent(void);
};
}
}  // namespace castle

// 0x0070C838
ProcDesc FoodGemstoneSequence_desc[] = {
    PROC_CALL_MEMBER(castle::FoodGemstoneSeq::Talk),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::FoodGemstoneSeq::ExecEvent),
    PROC_END,
};
