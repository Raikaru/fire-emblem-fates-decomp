// Retail symbol: __sti___21_AccessorySequence_cpp
// Builds the global data of AccessorySequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"
#include "ProcTalkManager.h"

struct AccessoryData;
namespace castle { struct CastlePerson; }
template struct StructData<AccessoryData>;
template struct StructData<castle::CastlePerson>;

namespace castle {
namespace {
struct AccessorySeq : ProcInst {
    void Init(void);
    void Greet(void);
    void Select(void);
    void Reaction(void);
    void RelianceUp(void);
};
}
}  // namespace castle

// 0x00708710
ProcDesc AccessorySequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::AccessorySeq::Init),
    PROC_CALL_MEMBER(castle::AccessorySeq::Greet),
    PROC_CALL_MEMBER(castle::AccessorySeq::Select),
    PROC_CALL_MEMBER(castle::AccessorySeq::Reaction),
    PROC_CALL_MEMBER(castle::AccessorySeq::RelianceUp),
    PROC_WAIT_WHILE(ProcTalkManager::IsExist),
    PROC_END,
};
