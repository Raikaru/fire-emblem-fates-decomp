// Retail symbol: __sti___18_VersusSequence_cpp
// Builds the global data of VersusSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"
#include "link_match_WiFiClearBlackListSequence.h"
#include "link_match_WiFiFinalizeSequence.h"
#include "misc_accessors.h"
#include "versus_Sequence_functions.h"

namespace versus {
namespace Sequence {
namespace {
struct ProcSequence : ProcInst {
    void CreateTopMenu(void);
    void BranchTopMenu(void);
    void CreateWiFiMenu(void);
    void BranchWiFiMenu(void);
    void CreateTeamSelect(void);
    void BranchTeamSelect(void);
    void LogOutBeforeMatch(void);
    void CreateMatch(void);
    void BranchMatch(void);
    void CreateTeamEdit(void);
};
}
}  // namespace Sequence
}  // namespace versus

// 0x00737384
ProcDesc VersusSequence_desc[] = {
    PROC_CALL(versus::Sequence::ShowWallpaper),
    PROC_CALL(versus::Sequence::ShowFrameManager),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::CreateTopMenu),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::BranchTopMenu),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::CreateWiFiMenu),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::BranchWiFiMenu),
    PROC_HALT_2,
    PROC_LABEL(2),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::CreateTeamSelect),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::BranchTeamSelect),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::LogOutBeforeMatch),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::CreateMatch),
    PROC_CALL(MainSequence::GameReset),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::BranchMatch),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(versus::Sequence::ProcSequence::CreateTeamEdit),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL(link::match::WiFiClearBlackListSequence::CreateBind),
    PROC_JUMP(0),
    PROC_LABEL(5),
    PROC_CALL(link::match::WiFiFinalizeSequence::CreateBind),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(versus::Sequence::HideFrameManager),
    PROC_CALL(MainSequence::GameReset),
    PROC_END,
};
