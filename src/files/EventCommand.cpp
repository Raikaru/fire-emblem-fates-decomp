// Retail symbol: __sti___16_EventCommand_cpp
// Builds the global data of EventCommand.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace {
struct ProcBattle : ProcInst {
    void CreateBattle(void);
    void FinishBattle(void);
};
}

// 0x00716E98
ProcDesc EventCommand_desc[] = {
    PROC_CALL(GameSkipSequenceHelper::WaitSkip),
    PROC_CALL_MEMBER(ProcBattle::CreateBattle),
    PROC_CALL_MEMBER(ProcBattle::FinishBattle),
    PROC_END,
};
