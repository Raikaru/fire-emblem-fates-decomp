// Retail symbol: __sti___28_LinkEcManagementSequence_cpp
// Builds the global data of LinkEcManagementSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "BasicMenuPosition.h"
#include "ProcInst.h"

namespace link {
namespace ec {
namespace management {
namespace {
struct ProcSequence : ProcInst {
    void FrameTop(void);
    void TopMenu(void);
    void TopMenuBranch(void);
    void FrameDelete(void);
    void OpenWaitMessage(void);
    void LoadDeletableContents(void);
    void CloseWaitMessage(void);
    void LoadDeletableContentsResult(void);
    void DeletableContentsMenu(void);
    void DeletableContentsMenuResult(void);
    void DeleteSeq(void);
    void NotFoundDeletableContents(void);
    void FrameRedownload(void);
    void LoadRedownloadableContents(void);
    void LoadRedownloadableContentsResult(void);
    void RedownloadableContentsMenu(void);
    void RedownloadableContentsMenuResult(void);
    void RedownloadSeq(void);
    void NotFoundRedownloadableContents(void);
    void FrameRedownloadAll(void);
    void RedownloadAllSeq(void);
    void ShowError(void);
    void BlackOutB(void);
    void FadeWaitB(void);
    void HideFrame(void);
};
}
}  // namespace management
}  // namespace ec
}  // namespace link

// 0x007223E4
namespace {
struct MenuPosition : BasicMenuPosition {};
}
MenuPosition LinkEcManagementSequence_position;

// 0x007223F4
ProcDesc LinkEcManagementSequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::FrameTop),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::TopMenu),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::TopMenuBranch),
    PROC_HALT_2,
    PROC_LABEL(1),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::FrameDelete),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::LoadDeletableContents),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::LoadDeletableContentsResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::DeletableContentsMenu),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::DeletableContentsMenuResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::DeleteSeq),
    PROC_JUMP(1),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::NotFoundDeletableContents),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::FrameRedownload),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::OpenWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::LoadRedownloadableContents),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::CloseWaitMessage),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::LoadRedownloadableContentsResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadableContentsMenu),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadableContentsMenuResult),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadSeq),
    PROC_JUMP(3),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::NotFoundRedownloadableContents),
    PROC_JUMP(0),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::FrameRedownloadAll),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::RedownloadAllSeq),
    PROC_JUMP(0),
    PROC_LABEL(6),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::ShowError),
    PROC_JUMP(0),
    PROC_LABEL(7),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::BlackOutB),
    PROC_UPDATE_MEMBER(link::ec::management::ProcSequence::FadeWaitB),
    PROC_CALL_MEMBER(link::ec::management::ProcSequence::HideFrame),
    PROC_END,
};
