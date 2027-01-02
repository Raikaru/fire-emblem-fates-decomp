// Retail symbol: __sti___23_LinkCastleDataStore_cpp
// Builds the global data of LinkCastleDataStore.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "nn_fnd_TimeSpan.h"
#include "ProcInst.h"
#include "link_AutoConnect.h"
#include "link_NexDataStore.h"
#include "link_NexGameServer.h"
#include "link_NexPiaErrorHandling.h"

namespace link {
namespace castle {
namespace {
struct ProcGetDataId : ProcInst {
    void GetPersistenceInfo(void);
    void CheckResult(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcAutoConnect : ProcInst {
    void WaitTimerStart(void);
    void Connect(void);
    void CheckResult(void);
    void WaitTimerCheck(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcLogin : ProcInst {
    void WaitTimerStart(void);
    void LoginFriendServer(void);
    void WaitLoginFriendServer(void);
    void CheckFriendServerResult(void);
    void CheckGameServerResult(void);
    void WaitTimerCheck(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcPostMyCastleData : ProcInst {
    void GetDataId(void);
    void Branch(void);
    void PostData(void);
    void CheckPostDataResult(void);
    void UpdateData(void);
    void CheckUpdateResult(void);
    void UpdateMetaInfo(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcGetCastleDataByDataId : ProcInst {
    void Get(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcGetCommon : ProcInst {
    void CheckResult(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcGetCastleDataByPrincipalId : ProcInst {
    void Get(void);
    void Cache(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcSearchCastleData : ProcInst {
    bool IsSkipSearch(void);
    void WaitTimerStart(void);
    void Search(void);
    void CheckResult(void);
    void WaitTimerCheck(void);
    bool CanContinue(void);
    void NgWordCheckExec(void);
    void NgWordCheckResult(void);
    void End(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcGetMyCastleRating : ProcInst {
    void GetDataId(void);
    void Branch(void);
    void GetRating(void);
    void CheckResult(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcRateCastleData : ProcInst {
    void SetupNex(void);
    void GetDataId(void);
    void GetDataIdBranch(void);
    void Rate(void);
    void CheckResult(void);
};
}
}  // namespace castle
}  // namespace link

namespace link {
namespace castle {
namespace {
struct ProcSendMsg : ProcInst {
    void Send(void);
    void CheckResult(void);
};
}
}  // namespace castle
}  // namespace link

static const nn::fnd::TimeSpan s_zeroTimeSpan;

// 0x00720760
ProcDesc LinkCastleDataStore_desc_1[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcGetDataId::GetPersistenceInfo),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcGetDataId::CheckResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720800
ProcDesc LinkCastleDataStore_desc_2[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcAutoConnect::WaitTimerStart),
    PROC_CALL_MEMBER(link::castle::ProcAutoConnect::Connect),
    PROC_WAIT_WHILE(link::AutoConnect::IsBusyConnecting),
    PROC_CALL_MEMBER(link::castle::ProcAutoConnect::CheckResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::castle::ProcAutoConnect::WaitTimerCheck),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x007208C8
ProcDesc LinkCastleDataStore_desc_3[] = {
    PROC_CALL_MEMBER(link::castle::ProcLogin::WaitTimerStart),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcLogin::LoginFriendServer),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::castle::ProcLogin::WaitLoginFriendServer),
    PROC_CALL_MEMBER(link::castle::ProcLogin::CheckFriendServerResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_MSEC(0),
    PROC_CALL(link::NexGameServer::LoginAsync),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexGameServer::IsLoginBusy),
    PROC_CALL_MEMBER(link::castle::ProcLogin::CheckGameServerResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_UPDATE_MEMBER(link::castle::ProcLogin::WaitTimerCheck),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720A1C
ProcDesc LinkCastleDataStore_desc_4[] = {
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::GetDataId),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::Branch),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::PostData),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::CheckPostDataResult),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::UpdateData),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::CheckUpdateResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::UpdateMetaInfo),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcPostMyCastleData::CheckUpdateResult),
    PROC_LABEL(2),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720BFC
ProcDesc LinkCastleDataStore_desc_5[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcGetCastleDataByDataId::Get),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcGetCommon::CheckResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720C9C
ProcDesc LinkCastleDataStore_desc_6[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcGetCastleDataByPrincipalId::Get),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcGetCommon::CheckResult),
    PROC_CALL_MEMBER(link::castle::ProcGetCastleDataByPrincipalId::Cache),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720D50
ProcDesc LinkCastleDataStore_desc_7[] = {
    PROC_WAIT_MSEC(0),
    PROC_LABEL(0),
    PROC_JUMP_IF_MEMBER(link::castle::ProcSearchCastleData::IsSkipSearch, 1),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::WaitTimerStart),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::Search),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::CheckResult),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_UPDATE_MEMBER(link::castle::ProcSearchCastleData::WaitTimerCheck),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 2),
    PROC_JUMP_IF_MEMBER(link::castle::ProcSearchCastleData::CanContinue, 0),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::NgWordCheckExec),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::NgWordCheckResult),
    PROC_LABEL(1),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::castle::ProcSearchCastleData::End),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720ECC
ProcDesc LinkCastleDataStore_desc_8[] = {
    PROC_CALL_MEMBER(link::castle::ProcGetMyCastleRating::GetDataId),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 1),
    PROC_CALL_MEMBER(link::castle::ProcGetMyCastleRating::Branch),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcGetMyCastleRating::GetRating),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 1),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcGetMyCastleRating::CheckResult),
    PROC_JUMP(1),
    PROC_LABEL(1),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00720FD0
ProcDesc LinkCastleDataStore_desc_9[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::castle::ProcRateCastleData::SetupNex),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::castle::ProcRateCastleData::GetDataId),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 3),
    PROC_CALL_MEMBER(link::castle::ProcRateCastleData::GetDataIdBranch),
    PROC_LABEL(2),
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcRateCastleData::Rate),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 3),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcRateCastleData::CheckResult),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_WAIT_MSEC(0),
    PROC_END,
};

// 0x00721124
ProcDesc LinkCastleDataStore_desc_10[] = {
    PROC_WAIT_MSEC(0),
    PROC_CALL_MEMBER(link::castle::ProcSendMsg::Send),
    PROC_JUMP_IF(link::NexPiaErrorHandling::IsFailure, 0),
    PROC_WAIT_WHILE(link::NexDataStore::IsBusy),
    PROC_CALL_MEMBER(link::castle::ProcSendMsg::CheckResult),
    PROC_LABEL(0),
    PROC_WAIT_MSEC(0),
    PROC_END,
};
