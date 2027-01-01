// Retail symbol: __sti___20_CastleButlerMenu_cpp
// Builds the global data of CastleButlerMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"
#include "castle_LinkButlerMenu.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct ButlerSeq : ProcInst {
    void Branch(void);
    void MainMenu(void);
    void PostMainMenu(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x00707E80
ProcDesc CastleButlerMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ButlerSeq::Branch),
    PROC_LABEL(1),
    PROC_CALL(castle::LinkButlerMenu::CreateBind),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::ButlerSeq::MainMenu),
    PROC_CALL_MEMBER(castle::ButlerSeq::PostMainMenu),
    PROC_JUMP(2),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::ButlerSeq::Exit),
    PROC_WAIT_MSEC(125),
    PROC_END,
};
