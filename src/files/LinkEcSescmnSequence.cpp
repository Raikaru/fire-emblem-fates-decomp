// Retail symbol: __sti___24_LinkEcSescmnSequence_cpp
// Builds the global data of LinkEcSescmnSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "link_AutoConnect.h"

namespace link {
namespace ec {
namespace sescmn {
namespace {
struct ProcPrecheck : ProcInst {
    void CheckEula(void);
    void CheckEulaFailure(void);
    void CheckSd(void);
    void CheckSdFailure(void);
    void Success(void);
};
}
}  // namespace sescmn
}  // namespace ec
}  // namespace link

namespace link {
namespace ec {
namespace sescmn {
namespace {
struct ProcInitializeSession : ProcInst {
    void OpenWaitMessage(void);
    void Connect(void);
    void CloseWaitMessage(void);
    void ConnectResult(void);
    void InitializeSession(void);
    void InitializeServer(void);
    void Error(void);
    void SdEjected(void);
};
}
}  // namespace sescmn
}  // namespace ec
}  // namespace link

// 0x007241A8
ProcDesc LinkEcSescmnSequence_desc_1[] = {
    PROC_CALL_MEMBER(link::ec::sescmn::ProcPrecheck::CheckEula),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcPrecheck::CheckEulaFailure),
    PROC_JUMP(2),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcPrecheck::CheckSd),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcPrecheck::CheckSdFailure),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcPrecheck::Success),
    PROC_LABEL(2),
    PROC_END,
};

// 0x00724284
ProcDesc LinkEcSescmnSequence_desc_2[] = {
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::Connect),
    PROC_WAIT_WHILE(link::AutoConnect::IsBusyConnecting),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::ConnectResult),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::InitializeSession),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::InitializeServer),
    PROC_HALT_2,
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::Error),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcInitializeSession::SdEjected),
    PROC_LABEL(2),
    PROC_END,
};
