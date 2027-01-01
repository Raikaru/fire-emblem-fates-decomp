// Retail symbol: __sti___22_CastleTravelerMenu_cpp
// Builds the global data of CastleTravelerMenu.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct Seq : ProcInst {
    void Init(void);
    void UpdateCard(void);
    void MainMenu(void);
    void PostMainMenu(void);
    void BattleMenu(void);
    void PostBattleMenu(void);
    void Accessory(void);
    void PostAccessory(void);
    void PreTeamMenu(void);
    void TeamMenu(void);
    void PostTeamMenu(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x00708254
ProcDesc CastleTravelerMenu_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::Init),
    PROC_CALL_MEMBER(castle::Seq::UpdateCard),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Seq::MainMenu),
    PROC_CALL_MEMBER(castle::Seq::PostMainMenu),
    PROC_JUMP(1),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::Seq::BattleMenu),
    PROC_CALL_MEMBER(castle::Seq::PostBattleMenu),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::Seq::Accessory),
    PROC_CALL_MEMBER(castle::Seq::PostAccessory),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::Seq::PreTeamMenu),
    PROC_CALL_MEMBER(castle::Seq::TeamMenu),
    PROC_CALL_MEMBER(castle::Seq::PostTeamMenu),
    PROC_JUMP(1),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(castle::Seq::Exit),
    PROC_WAIT_MSEC(125),
    PROC_END,
};
