// Retail symbol: __sti___24_LinkEcPurchaseDialog_cpp
// Builds the global data of LinkEcPurchaseDialog.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcDialogButton1 : ProcInst {
    void CreateDialog(void);
    void CreateButton(void);
    void WaitButton(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcDialog {
    static bool IsOpening(void);
    static void Close(void);
    static bool IsExist(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcDialogButton2 : ProcInst {
    void CreateDialog(void);
    void CreateButton(void);
    void WaitButton(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

namespace link {
namespace ec {
namespace purchase {
namespace {
struct ProcDialogWait : ProcInst {
    void PlayLoopSE(void);
    void CreateDialog(void);
    void StopLoopSE(void);
};
}
}  // namespace purchase
}  // namespace ec
}  // namespace link

// 0x00723150
ProcDesc LinkEcPurchaseDialog_desc_1[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogButton1::CreateDialog),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsOpening),
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogButton1::CreateButton),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcDialogButton1::WaitButton),
    PROC_CALL(link::ec::purchase::ProcDialog::Close),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsExist),
    PROC_END,
};

// 0x007231DC
ProcDesc LinkEcPurchaseDialog_desc_2[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogButton2::CreateDialog),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsOpening),
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogButton2::CreateButton),
    PROC_UPDATE_MEMBER(link::ec::purchase::ProcDialogButton2::WaitButton),
    PROC_CALL(link::ec::purchase::ProcDialog::Close),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsExist),
    PROC_END,
};

// 0x00723268
ProcDesc LinkEcPurchaseDialog_desc_3[] = {
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogWait::PlayLoopSE),
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogWait::CreateDialog),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsOpening),
    PROC_HALT,
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::purchase::ProcDialogWait::StopLoopSE),
    PROC_CALL(link::ec::purchase::ProcDialog::Close),
    PROC_WAIT_WHILE(link::ec::purchase::ProcDialog::IsExist),
    PROC_END,
};
