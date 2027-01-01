// Retail symbol: __sti___29_LinkEcSescmnErrorHandling_cpp
// Builds the global data of LinkEcSescmnErrorHandling.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace sescmn {
namespace {
struct ProcNnError : ProcInst {
    void Branch(void);
    void ShowErrorCode(void);
};
}
}  // namespace sescmn
}  // namespace ec
}  // namespace link

namespace link {
namespace ec {
namespace sescmn {
namespace {
struct ProcEcError : ProcInst {
    void CheckCloseApplication(void);
    void ShowErrorCode(void);
    void DecideDeal(void);
};
}
}  // namespace sescmn
}  // namespace ec
}  // namespace link

// 0x00724090
ProcDesc LinkEcSescmnErrorHandling_desc_1[] = {
    PROC_CALL_MEMBER(link::ec::sescmn::ProcNnError::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcNnError::ShowErrorCode),
    PROC_JUMP(1),
    PROC_LABEL(1),
    PROC_END,
};

// 0x00724108
ProcDesc LinkEcSescmnErrorHandling_desc_2[] = {
    PROC_CALL_MEMBER(link::ec::sescmn::ProcEcError::CheckCloseApplication),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcEcError::ShowErrorCode),
    PROC_CALL_MEMBER(link::ec::sescmn::ProcEcError::DecideDeal),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_HALT,
    PROC_LABEL(1),
    PROC_END,
};
