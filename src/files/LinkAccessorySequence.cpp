// Retail symbol: __sti___25_LinkAccessorySequence_cpp
// Builds the global data of LinkAccessorySequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct LinkAccessorySeq : ProcInst {
    void Init(void);
    void Select(void);
    void Reaction(void);
};
}
}  // namespace castle

// 0x007096A8
ProcDesc LinkAccessorySequence_desc[] = {
    PROC_CALL_MEMBER(castle::LinkAccessorySeq::Init),
    PROC_CALL_MEMBER(castle::LinkAccessorySeq::Select),
    PROC_CALL_MEMBER(castle::LinkAccessorySeq::Reaction),
    PROC_LABEL(1),
    PROC_END,
};
