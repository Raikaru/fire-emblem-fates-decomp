// Retail symbol: __sti___25_LinkMatchWiFiSequence_cpp
// Builds the global data of LinkMatchWiFiSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"
#include "link_match_WiFi.h"

namespace link {
namespace match {
namespace {
struct ProcMatchmake : ProcInst {
    void ShowFrame(void);
    void OpenWaitMessageForConnecting(void);
    void FinalizeIfError(void);
    void CloseWaitMessage(void);
    void OpenWaitMessageForAutoMatchmaking(void);
    void WaitTimerStart(void);
    void Reset(void);
    void AutoMatchmake(void);
    void CreateSession(void);
    void WaitTimerCheck(void);
    void HeaderSetBackButton(void);
    void OpenWaitMessageForWaitingParticipate(void);
    void WaitParticipate(void);
    void WaitParticipateBranch(void);
    void UnregisterGathering(void);
    void OpenWaitMessageForJoining(void);
    void JoinSession(void);
    void HeaderClearButton(void);
    bool IsUnneededShowOpponent(void);
    void ShowOpponentBegin(void);
    void ShowOpponentTick(void);
    void ShowOpponentEnd(void);
    void Versus(void);
    void PrecheckNeedToTestConnectivity(void);
    void DisconnectForInvalidDataError(void);
    void TestConnectivity(void);
    void TestConnectivityBranch(void);
    void AddToBlackList(void);
};
}
}  // namespace match
}  // namespace link

namespace link {
namespace match {
namespace {
struct ProcFriend : ProcInst {
    void ShowFrame(void);
    void InitializeFriends(void);
    void GetMyPrincipalId(void);
    void GetFriendList(void);
    void FinalizeFriends(void);
    void Branch(void);
    void SelectFriend(void);
    void SelectFriendBranch(void);
    void Matchmake(void);
    void NotifyNoFriend(void);
};
}
}  // namespace match
}  // namespace link

namespace link {
namespace match {
namespace {
struct ProcAddToBlackList : ProcInst {
    void Confirm(void);
    void ConfirmBranch(void);
    void AddTo(void);
    void NotifyFriend(void);
};
}
}  // namespace match
}  // namespace link

namespace link {
namespace match {
namespace {
struct ProcClearBlackList : ProcInst {
    void Confirm(void);
    void ConfirmBranch(void);
    void OpenWaitMessage(void);
    void FinalizeIfError(void);
    void CloseWaitMessage(void);
    void Clear(void);
};
}
}  // namespace match
}  // namespace link

// 0x00726670
ProcDesc LinkMatchWiFiSequence_desc_1[] = {
    PROC_CALL_MEMBER(link::match::ProcMatchmake::ShowFrame),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::OpenWaitMessageForConnecting),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::FinalizeIfError),
    PROC_CALL(link::match::WiFi::Initialize),
    PROC_CALL(link::match::WiFi::CreateModule),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL(link::match::WiFi::ConnectAP),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL(link::match::WiFi::Login),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::OpenWaitMessageForAutoMatchmaking),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::WaitTimerStart),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::Reset),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::AutoMatchmake),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_JUMP_UNLESS(link::match::WiFi::IsMatchmakeOwner, 2),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CreateSession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_UPDATE_MEMBER(link::match::ProcMatchmake::WaitTimerCheck),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::HeaderSetBackButton),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::OpenWaitMessageForWaitingParticipate),
    PROC_CALL(link::match::WiFi::OpenParticipation),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_UPDATE_MEMBER(link::match::ProcMatchmake::WaitParticipate),
    PROC_CALL(link::match::WiFi::CloseParticipation),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::WaitParticipateBranch),
    PROC_LABEL(1),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::DestroySession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::UnregisterGathering),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_CALL(link::match::WiFi::EnableDisconnectEvent),
    PROC_JUMP(12),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::OpenWaitMessageForJoining),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::JoinSession),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_JUMP_IF(link::match::WiFi::IsWarning, 0),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::HeaderClearButton),
    PROC_JUMP_IF_MEMBER(link::match::ProcMatchmake::IsUnneededShowOpponent, 4),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::ShowOpponentBegin),
    PROC_UPDATE_MEMBER(link::match::ProcMatchmake::ShowOpponentTick),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::ShowOpponentEnd),
    PROC_LABEL(4),
    PROC_CALL(link::match::WiFi::SetNexDispatchPeriodForP2PSession),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::Versus),
    PROC_CALL(link::match::WiFi::ResetNexDispatchPeriod),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 5),
    PROC_JUMP(12),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::PrecheckNeedToTestConnectivity),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::DisconnectForInvalidDataError),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::TestConnectivity),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::TestConnectivityBranch),
    PROC_LABEL(6),
    PROC_JUMP_IF(link::match::WiFi::IsFailureByForceDisconnect, 7),
    PROC_CALL(link::match::WiFi::ShowError),
    PROC_CALL(link::match::WiFi::DestroyModule),
    PROC_CALL(link::match::WiFi::Finalize),
    PROC_JUMP(12),
    PROC_LABEL(7),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::CleanupSession),
    PROC_CALL(link::match::WiFi::ResetError),
    PROC_CALL(link::match::WiFi::EnableDisconnectEvent),
    PROC_JUMP(12),
    PROC_LABEL(8),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::CleanupSession),
    PROC_CALL(link::match::WiFi::ResetError),
    PROC_CALL(link::match::WiFi::EnableDisconnectEvent),
    PROC_CALL_MEMBER(link::match::ProcMatchmake::AddToBlackList),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 6),
    PROC_LABEL(12),
    PROC_END,
};

// 0x00726D78
ProcDesc LinkMatchWiFiSequence_desc_2[] = {
    PROC_CALL_MEMBER(link::match::ProcFriend::ShowFrame),
    PROC_CALL_MEMBER(link::match::ProcFriend::InitializeFriends),
    PROC_CALL_MEMBER(link::match::ProcFriend::GetMyPrincipalId),
    PROC_CALL_MEMBER(link::match::ProcFriend::GetFriendList),
    PROC_CALL_MEMBER(link::match::ProcFriend::FinalizeFriends),
    PROC_CALL_MEMBER(link::match::ProcFriend::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcFriend::SelectFriend),
    PROC_CALL_MEMBER(link::match::ProcFriend::SelectFriendBranch),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::match::ProcFriend::Matchmake),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::match::ProcFriend::NotifyNoFriend),
    PROC_LABEL(3),
    PROC_END,
};

// 0x00726EB8
ProcDesc LinkMatchWiFiSequence_desc_3[] = {
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::Confirm),
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::ConfirmBranch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::AddTo),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::NotifyFriend),
    PROC_LABEL(2),
    PROC_END,
};

// 0x00726F6C
ProcDesc LinkMatchWiFiSequence_desc_4[] = {
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::Confirm),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::ConfirmBranch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::OpenWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::FinalizeIfError),
    PROC_CALL(link::match::WiFi::Initialize),
    PROC_CALL(link::match::WiFi::CreateModule),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL(link::match::WiFi::ConnectAP),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL(link::match::WiFi::Login),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::CloseWaitMessage),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::Clear),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::CloseWaitMessage),
    PROC_CALL(link::match::WiFi::ShowError),
    PROC_CALL(link::match::WiFi::DestroyModule),
    PROC_CALL(link::match::WiFi::Finalize),
    PROC_LABEL(2),
    PROC_END,
};

// 0x00727138
ProcDesc LinkMatchWiFiSequence_desc_5[] = {
    PROC_CALL(link::match::WiFi::DestroyModule),
    PROC_CALL(link::match::WiFi::Finalize),
    PROC_END,
};
