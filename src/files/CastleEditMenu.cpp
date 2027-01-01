// Retail symbol: __sti___18_CastleEditMenu_cpp
// Builds the global data of CastleEditMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct EditSeq : ProcInst {
    void MainMenu(void);
    void PostMainMenu(void);
    void PutMenu(void);
    void PostPutMenu(void);
    void EditMenu(void);
    void PostEditMenu(void);
    void LevelUpMenu(void);
    void ExecLevelUpMenu(void);
    void PostLevelUpMenu(void);
};
}
}  // namespace castle

// 0x00707178
ProcDesc CastleEditMenu_desc[] = {
    PROC_LABEL(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::EditSeq::MainMenu),
    PROC_CALL_MEMBER(castle::EditSeq::PostMainMenu),
    PROC_JUMP(1),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::EditSeq::PutMenu),
    PROC_CALL_MEMBER(castle::EditSeq::PostPutMenu),
    PROC_JUMP(2),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::EditSeq::EditMenu),
    PROC_CALL_MEMBER(castle::EditSeq::PostEditMenu),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::EditSeq::LevelUpMenu),
    PROC_CALL_MEMBER(castle::EditSeq::ExecLevelUpMenu),
    PROC_CALL_MEMBER(castle::EditSeq::PostLevelUpMenu),
    PROC_JUMP(4),
    PROC_LABEL(5),
    PROC_END,
};
