// Retail symbol: __sti___26_CastleButlerChangeMenu_cpp
// Builds the global data of CastleButlerChangeMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
namespace castle { struct ButlerChangeData; }
template struct StructData<AccessoryData>;
template struct StructData<castle::ButlerChangeData>;

namespace castle {
namespace {
struct ButlerChangeSeq : ProcInst {
    void CreateMenu(void);
};
}
}  // namespace castle

// 0x00706FBC
ProcDesc CastleButlerChangeMenu_desc[] = {
    PROC_CALL_MEMBER(castle::ButlerChangeSeq::CreateMenu),
    PROC_END,
};
