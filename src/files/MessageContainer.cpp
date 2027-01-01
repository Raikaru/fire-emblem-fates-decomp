// Retail symbol: __sti___20_MessageContainer_cpp
// Builds the global data of MessageContainer.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_MessageSendSeq.h"
#include "direct_accessors.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

// 0x007067A8
ProcDesc MessageContainer_desc[] = {
    PROC_CALL(HomeButton::SleepBind),
    PROC_CALL_MEMBER(castle::MessageSendSeq::GlobalSave),
    PROC_CALL_MEMBER(castle::MessageSendSeq::SendData),
    PROC_CALL(HomeButton::SleepUnbind),
    PROC_END,
};
