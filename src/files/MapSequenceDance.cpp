// Retail symbol: __sti___20_MapSequenceDance_cpp
// Builds the global data of MapSequenceDance.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "battle_dialog.h"
#include "map_SequenceMindHelper_ProcUnitMind.h"
#include "map_sound.h"

namespace map {
namespace SequenceDance {
namespace {
struct ProcDance : ProcInst {
    void Begin(void);
    void Action(void);
    void End(void);
    void Reliance(void);
};
}
}  // namespace SequenceDance
}  // namespace map

namespace map {
namespace SequenceDance {
namespace {
struct ProcDanceForBattle : ProcInst {
    void BeforeDetailBattle(void);
    void CreateDetailBattle(void);
    void Grow(void);
    void FocusEnd(void);
    void AfterDetailBattle(void);
    void Reliance(void);
};
}
}  // namespace SequenceDance
}  // namespace map

// 0x0072AFE0
ProcDesc MapSequenceDance_desc_1[] = {
    PROC_CALL_MEMBER(map::SequenceDance::ProcDance::Begin),
    PROC_UPDATE_MEMBER(map::SequenceDance::ProcDance::Action),
    PROC_UPDATE_MEMBER(map::SequenceMindHelper::ProcUnitMind::Wait),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDance::End),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDance::Reliance),
    PROC_END,
};

// 0x0072B058
ProcDesc MapSequenceDance_desc_2[] = {
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::BeforeDetailBattle),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::CreateDetailBattle),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL(BattleController::Wakeup),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL(BattleController::Wakeup),
    PROC_YIELD,
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::Grow),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::FocusEnd),
    PROC_CALL(BattleController::Wakeup),
    PROC_CALL(map::sound::OnFadeInMap),
    PROC_WAIT_WHILE(BattleController::IsRunning),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::AfterDetailBattle),
    PROC_CALL_MEMBER(map::SequenceDance::ProcDanceForBattle::Reliance),
    PROC_END,
};
