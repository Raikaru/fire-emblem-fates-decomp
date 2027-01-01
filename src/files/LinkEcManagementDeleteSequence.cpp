// Retail symbol: __sti___34_LinkEcManagementDeleteSequence_cpp
// Builds the global data of LinkEcManagementDeleteSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace management {
namespace {
struct ProcSequence : ProcInst {
    void OpenWaitMessage(void);
    void Delete(void);
    void DeleteWait(void);
    void CloseWaitMessage(void);
    void DeleteResult(void);
    void Complete(void);
    void Error(void);
    void SdEjected(void);
};
}
}  // namespace management
}  // namespace ec
}  // namespace link

// 0x00721F70
ProcDesc LinkEcManagementDeleteSequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Delete),
    PROC_UPDATE_MEMBER(link::ec::management::ProcSequence::DeleteWait),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::DeleteResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Complete),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::Error),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::SdEjected),
    PROC_LABEL(3),
    PROC_END,
};
