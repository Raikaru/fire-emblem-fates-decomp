// Retail symbol: __sti___22_LinkEcPlaySequence_cpp
// Builds the global data of LinkEcPlaySequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace play {
namespace {
struct ProcSequence : ProcInst {
    void ShowFrame(void);
    void OpenWaitMessage(void);
    void LoadContents(void);
    void CloseWaitMessage(void);
    void LoadContentsResult(void);
    void ContentsMenu(void);
    void ContentsMenuResult(void);
    void ShowError(void);
    void HideFrame(void);
};
}
}  // namespace play
}  // namespace ec
}  // namespace link

// 0x00722750
ProcDesc LinkEcPlaySequence_desc[] = {
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::ShowFrame),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::LoadContents),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::LoadContentsResult),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::ContentsMenu),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::ContentsMenuResult),
    PROC_JUMP(1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::ShowError),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::play::ProcSequence::HideFrame),
    PROC_END,
};
