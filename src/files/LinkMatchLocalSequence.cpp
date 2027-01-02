// Retail symbol: __sti___26_LinkMatchLocalSequence_cpp
// Builds the global data of LinkMatchLocalSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "LinkMatchCommon.h"
#include "Fade.h"
#include "ProcInst.h"
#include "link_match_Local.h"

namespace link {
namespace match {
namespace {
struct ProcLocal : ProcInst {
    void Initialize(void);
    void HeaderSetDecideBackButton(void);
    void Reset(void);
    void SelectMasterClient(void);
    void SelectMasterClientBranch(void);
    void CreateNetwork(void);
    void HeaderSetBackButton(void);
    void OpenWaitMessageForWaitParticipate(void);
    void WaitParticipate(void);
    void CloseWaitMessage(void);
    void WaitParticipateBranch(void);
    void ConfirmClient(void);
    void ConfirmClientResult(void);
    void SendMasterConfirmResult(void);
    void DestroyNetwork(void);
    void EjectClient(void);
    void SelectNetwork(void);
    void SelectNetworkBranch(void);
    void HeaderClearButton(void);
    void OpenWaitMessageForJoining(void);
    void JoinNetwork(void);
    void WaitMasterConfirm(void);
    void WaitMasterConfirmResult(void);
    void ShowOpponentBegin(void);
    void ShowOpponentTick(void);
    void ShowOpponentEnd(void);
    void Versus(void);
    void DestroyNetworkForEnd(void);
    void DestroyOrLeaveNetworkForError(void);
    void Finalize(void);
};
}
}  // namespace match
}  // namespace link

ProcDesc LinkMatchLocalSequence_desc[] = {
    PROC_CALL_MEMBER(link::match::ProcLocal::Initialize),
    PROC_CALL(link::match::Local::CreateModule),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcLocal::HeaderSetDecideBackButton),
    PROC_CALL_MEMBER(link::match::ProcLocal::Reset),
    PROC_CALL_MEMBER(link::match::ProcLocal::SelectMasterClient),
    PROC_CALL_MEMBER(link::match::ProcLocal::SelectMasterClientBranch),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::match::ProcLocal::CreateNetwork),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(link::match::ProcLocal::HeaderSetBackButton),
    PROC_CALL_MEMBER(link::match::ProcLocal::OpenWaitMessageForWaitParticipate),
    PROC_UPDATE_MEMBER(link::match::ProcLocal::WaitParticipate),
    PROC_CALL_MEMBER(link::match::ProcLocal::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcLocal::WaitParticipateBranch),
    PROC_CALL(link::match::Local::DisallowParticipating),
    PROC_CALL_MEMBER(link::match::ProcLocal::HeaderSetDecideBackButton),
    PROC_CALL_MEMBER(link::match::ProcLocal::ConfirmClient),
    PROC_CALL_MEMBER(link::match::ProcLocal::ConfirmClientResult),
    PROC_CALL_MEMBER(link::match::ProcLocal::SendMasterConfirmResult),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_JUMP(8),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::match::ProcLocal::DestroyNetwork),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_JUMP(0),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(link::match::ProcLocal::EjectClient),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_CALL(link::match::Local::AllowParticipating),
    PROC_JUMP(5),
    PROC_LABEL(6),
    PROC_CALL(link::match::Local::StartScan),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_CALL_MEMBER(link::match::ProcLocal::SelectNetwork),
    PROC_CALL(link::match::Local::CancelScan),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_CALL_MEMBER(link::match::ProcLocal::SelectNetworkBranch),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(link::match::ProcLocal::HeaderClearButton),
    PROC_CALL_MEMBER(link::match::ProcLocal::OpenWaitMessageForJoining),
    PROC_CALL_MEMBER(link::match::ProcLocal::JoinNetwork),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_CALL_MEMBER(link::match::ProcLocal::WaitMasterConfirm),
    PROC_CALL_MEMBER(link::match::ProcLocal::WaitMasterConfirmResult),
    PROC_CALL_MEMBER(link::match::ProcLocal::CloseWaitMessage),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_LABEL(8),
    PROC_CALL_MEMBER(link::match::ProcLocal::HeaderClearButton),
    PROC_CALL_MEMBER(link::match::ProcLocal::ShowOpponentBegin),
    PROC_UPDATE_MEMBER(link::match::ProcLocal::ShowOpponentTick),
    PROC_CALL_MEMBER(link::match::ProcLocal::ShowOpponentEnd),
    PROC_CALL_MEMBER(link::match::ProcLocal::Versus),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP_IF(link::match::Local::IsFailure, 11),
    PROC_JUMP_IF(link::match::Local::IsMaster, 9),
    PROC_JUMP(10),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(link::match::ProcLocal::DestroyNetworkForEnd),
    PROC_JUMP(12),
    PROC_LABEL(10),
    PROC_CALL(link::match::Local::LeaveNetwork),
    PROC_JUMP(12),
    PROC_LABEL(11),
    PROC_CALL_MEMBER(link::match::ProcLocal::DestroyOrLeaveNetworkForError),
    PROC_CALL_MEMBER(link::match::ProcLocal::CloseWaitMessage),
    PROC_CALL(link::match::Local::ShowError),
    PROC_LABEL(12),
    PROC_CALL(link::match::Local::DestroyModule),
    PROC_CALL_MEMBER(link::match::ProcLocal::Finalize),
    PROC_END,
};
