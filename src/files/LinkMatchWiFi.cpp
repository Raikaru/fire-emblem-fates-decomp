// Retail symbol: __sti___17_LinkMatchWiFi_cpp
// Builds the global data of LinkMatchWiFi.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "LinkMatchCommon.h"
#include "GameColors.h"
#include "ProcInst.h"
#include "link_AutoConnect.h"
#include "link_NexGameServer.h"
#include "link_NexMatchmake.h"
#include "link_NexPiaErrorHandling.h"
#include "link_PiaCommon.h"
#include "link_PiaInet.h"
#include "link_PiaSession.h"
#include "link_PiaTransport.h"
#include "link_match_WiFi.h"

namespace link {
namespace match {
namespace {
struct ProcAutoConnect : ProcInst {
    void WaitTimerStart(void);
    void Connect(void);
    void CheckResult(void);
    void WaitTimerCheck(void);
};

struct ProcLogin : ProcInst {
    void WaitTimerStart(void);
    void LoginFriendServer(void);
    void WaitLoginFriendServer(void);
    void CheckFriendServerResult(void);
    void CheckGameServerResult(void);
    void WaitTimerCheck(void);
};

struct ProcAutoMatchmake : ProcInst {
    void AutoMatchmake(void);
    void CheckAutoMatchmakeResult(void);
};

struct ProcSessionStartupCommon : ProcInst {
    void StartupNexFacade(void);
    void CheckStartNatSessionResult(void);
    void StartupSession(void);
};

struct ProcCreateSession : ProcInst {
    void CheckCreateSessionResult(void);
};

struct ProcOpenParticipation : ProcInst {
    void OpenParticipation(void);
    void CheckOpenParticipationResult(void);
};

struct ProcCloseParticipation : ProcInst {
    void CloseParticipation(void);
    void CheckCloseParticipationResult(void);
};

struct ProcJoinSession : ProcInst {
    void GetSessionUrls(void);
    void CheckGetSessionUrlsResult(void);
    void GetStationConnectionInfo(void);
    void JoinSession(void);
    void CheckJoinSessionResult(void);
};

struct ProcUnregisterGathering : ProcInst {
    void UnregisterGathering(void);
    void CheckUnregisterGatheringResult(void);
};

struct ProcEndParticipation : ProcInst {
    void EndParticipation(void);
    void CheckEndParticipationResult(void);
};

struct ProcDisconnect : ProcInst {
    void Sync(void);
    void WaitClientDisconnect(void);
    void UnregisterGathering(void);
    void EndParticipation(void);
};

struct ProcDisconnectOneSidedly : ProcInst {
    void UnregisterGathering(void);
    void EndParticipation(void);
};

struct ProcFindByOwner : ProcInst {
    void Find(void);
    void CheckFindResult(void);
};

struct ProcFindPersistentGatheringByParticipant : ProcInst {
    void Find(void);
    void CheckFindResult(void);
};

struct ProcFindPersistentGatheringByGatheringId : ProcInst {
    void Find(void);
    void CheckFindResult(void);
};

struct ProcCreatePersistentGathering : ProcInst {
    void CreatePersistentGathering(void);
    void CheckCreateResult(void);
};

struct ProcJoinPersistentGathering : ProcInst {
    void Join(void);
    void CheckJoinResult(void);
};

struct ProcAddToBlackList : ProcInst {
    void AddToBlackList(void);
    void CheckAddToBlackListResult(void);
};

struct ProcClearBlackList : ProcInst {
    void ClearBlackList(void);
    void CheckClearBlackListResult(void);
};
}
}  // namespace match
}  // namespace link

ProcDesc LinkMatchWiFi_desc_1[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::PiaCommon::CreateModule),
    PROC_CALL(link::PiaInet::CreateModule),
    PROC_CALL(link::PiaTransport::CreateModule<nn::pia::inet::NexNetworkFactory>),
    PROC_CALL(link::PiaSession::CreateModule<nn::pia::inet::NexNetworkFactory>),
    PROC_CALL(link::PiaCommon::Print),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_2[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::PiaSession::Cleanup),
    PROC_CALL(link::PiaInet::StopNatSession),
    PROC_CALL(link::PiaInet::CleanupNexFacade),
    PROC_CALL(link::PiaCommon::Print),
    PROC_CALL(link::PiaSession::DestroyModule),
    PROC_CALL(link::PiaTransport::DestroyModule),
    PROC_CALL(link::PiaInet::DestroyModule),
    PROC_CALL(link::PiaCommon::DestroyModule),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_3[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcAutoConnect::WaitTimerStart),
    PROC_CALL_MEMBER(link::match::ProcAutoConnect::Connect),
    PROC_WAIT_WHILE(link::AutoConnect::IsBusyConnecting),
    PROC_CALL_MEMBER(link::match::ProcAutoConnect::CheckResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::match::ProcAutoConnect::WaitTimerCheck),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_4[] = {
    PROC_CALL_MEMBER(link::match::ProcLogin::WaitTimerStart),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcLogin::LoginFriendServer),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::match::ProcLogin::WaitLoginFriendServer),
    PROC_CALL_MEMBER(link::match::ProcLogin::CheckFriendServerResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::NexGameServer::LoginAsync),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexGameServer::IsLoginBusy),
    PROC_CALL_MEMBER(link::match::ProcLogin::CheckGameServerResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::match::ProcLogin::WaitTimerCheck),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_5[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcAutoMatchmake::AutoMatchmake),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcAutoMatchmake::CheckAutoMatchmakeResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_6[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::StartupNexFacade),
    PROC_CALL(link::PiaInet::StartNatSessionAsync),
    PROC_WAIT_WHILE(link::PiaInet::IsInProgressStartNatSession),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::CheckStartNatSessionResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::StartupSession),
    PROC_CALL(link::PiaSession::CreateSessionAsync),
    PROC_WAIT_WHILE(link::PiaSession::IsInProgressCreateSession),
    PROC_CALL_MEMBER(link::match::ProcCreateSession::CheckCreateSessionResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_7[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcOpenParticipation::OpenParticipation),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcOpenParticipation::CheckOpenParticipationResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_8[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcCloseParticipation::CloseParticipation),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcCloseParticipation::CheckCloseParticipationResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_9[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::StartupNexFacade),
    PROC_CALL(link::PiaInet::StartNatSessionAsync),
    PROC_WAIT_WHILE(link::PiaInet::IsInProgressStartNatSession),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::CheckStartNatSessionResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcSessionStartupCommon::StartupSession),
    PROC_CALL_MEMBER(link::match::ProcJoinSession::GetSessionUrls),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcJoinSession::CheckGetSessionUrlsResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsWarning, 0),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_CALL_MEMBER(link::match::ProcJoinSession::GetStationConnectionInfo),
    PROC_CALL_MEMBER(link::match::ProcJoinSession::JoinSession),
    PROC_WAIT_WHILE(link::PiaSession::IsInProgressJoinSession),
    PROC_CALL_MEMBER(link::match::ProcJoinSession::CheckJoinSessionResult),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL(link::PiaSession::Cleanup),
    PROC_CALL(link::PiaInet::StopNatSession),
    PROC_CALL(link::PiaInet::CleanupNexFacade),
    PROC_LABEL(1),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_10[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::PiaSession::DestroySessionAsync),
    PROC_WAIT_WHILE(link::PiaSession::IsInProgressDestroySession),
    PROC_CALL(link::PiaSession::Cleanup),
    PROC_CALL(link::PiaInet::StopNatSession),
    PROC_CALL(link::PiaInet::CleanupNexFacade),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_11[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcUnregisterGathering::UnregisterGathering),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcUnregisterGathering::CheckUnregisterGatheringResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_12[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::PiaSession::LeaveSessionAsync),
    PROC_WAIT_WHILE(link::PiaSession::IsInProgressLeaveSession),
    PROC_CALL(link::PiaSession::Cleanup),
    PROC_CALL(link::PiaInet::StopNatSession),
    PROC_CALL(link::PiaInet::CleanupNexFacade),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_13[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcEndParticipation::EndParticipation),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcEndParticipation::CheckEndParticipationResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_14[] = {
    PROC_JUMP_IF(link::match::WiFi::IsClient, 0),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL_MEMBER(link::match::ProcDisconnect::Sync),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_UPDATE_MEMBER(link::match::ProcDisconnect::WaitClientDisconnect),
    PROC_WAIT_MSEC(1000),
    PROC_CALL(link::match::WiFi::DestroySession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL_MEMBER(link::match::ProcDisconnect::UnregisterGathering),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::match::ProcDisconnect::Sync),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::LeaveSession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL_MEMBER(link::match::ProcDisconnect::EndParticipation),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_LABEL(1),
    PROC_CALL(link::match::WiFi::EnableDisconnectEvent),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_15[] = {
    PROC_JUMP_IF(link::match::WiFi::IsClient, 0),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::DestroySession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL_MEMBER(link::match::ProcDisconnectOneSidedly::UnregisterGathering),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL(link::match::WiFi::DisableDisconnectEvent),
    PROC_CALL(link::match::WiFi::LeaveSession),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_CALL_MEMBER(link::match::ProcDisconnectOneSidedly::EndParticipation),
    PROC_JUMP_IF(link::match::WiFi::IsFailure, 1),
    PROC_LABEL(1),
    PROC_CALL(link::match::WiFi::EnableDisconnectEvent),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_16[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::PiaSession::Cleanup),
    PROC_CALL(link::PiaInet::StopNatSession),
    PROC_CALL(link::PiaInet::CleanupNexFacade),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_17[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcFindByOwner::Find),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcFindByOwner::CheckFindResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_18[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcFindPersistentGatheringByParticipant::Find),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcFindPersistentGatheringByParticipant::CheckFindResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_19[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcFindPersistentGatheringByGatheringId::Find),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcFindPersistentGatheringByGatheringId::CheckFindResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_20[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcCreatePersistentGathering::CreatePersistentGathering),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcCreatePersistentGathering::CheckCreateResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_21[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcJoinPersistentGathering::Join),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcJoinPersistentGathering::CheckJoinResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_22[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::NexGameServer::TestConnectivity),
    PROC_WAIT_WHILE(link::NexGameServer::IsTestConnectivityBusy),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_23[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::AddToBlackList),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcAddToBlackList::CheckAddToBlackListResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

ProcDesc LinkMatchWiFi_desc_24[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::ClearBlackList),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexMatchmake::IsBusy),
    PROC_CALL_MEMBER(link::match::ProcClearBlackList::CheckClearBlackListResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};
