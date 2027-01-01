// Retail symbol: __sti___24_CastleSpotSelectMenu_cpp
// Builds the global data of CastleSpotSelectMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_ChangeDifficultyMenu.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct SpotSelectSeq : ProcInst {
    void CreateTopMenu(void);
    void CreateSearchMenu(void);
};
}
}  // namespace castle

// 0x00707500
ProcDesc CastleSpotSelectMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::SpotSelectSeq::CreateTopMenu),
    PROC_JUMP(4),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::SpotSelectSeq::CreateSearchMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL(castle::ChangeDifficultyMenu::CreateBind),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_END,
};
