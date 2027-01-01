// Retail symbol: __sti___20_ChangeCastleName_cpp
// Builds the global data of ChangeCastleName.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct NameChangeSeq : ProcInst {
    void Input(void);
    void PostInput(void);
};
}
}  // namespace castle

// 0x00707770
ProcDesc ChangeCastleName_desc[] = {
    PROC_CALL_MEMBER(castle::NameChangeSeq::Input),
    PROC_CALL_MEMBER(castle::NameChangeSeq::PostInput),
    PROC_END,
};
