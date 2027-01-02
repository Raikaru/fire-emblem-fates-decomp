// Retail symbol: __sti___23_SortieSequenceSkill_cpp
// Builds the global data of SortieSequenceSkill.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "sortie.h"
#include "sortie_graphics_help.h"
#include "sortie_skill.h"
#include "FrameManager.h"
#include "util_Curve_Type.h"

namespace sortie {
namespace SequenceSkill {
namespace {
struct ProcSequence : ProcInst {
    void CreateCurrentMenu(void);
    void DeletePoolMenu(void);
    void CreatePoolMenu(void);
    bool WaitPoolMenu(void);
    void ActivateMenu(void);
    void ActivateMenuOnlyCurrent(void);
    void ActivateMenuOnlyPool(void);
    void DeleteCurrentMenu(void);
};
}
}  // namespace SequenceSkill
}  // namespace sortie

namespace sortie {
namespace SequenceSkill {
namespace {
void ShowFrameManagerFooter(void) {
    FrameManager::Layout *footer = &g_FrameManagerState->footer;
    footer->Show(0x42, util::Curve::Type0);
}

void HideFrameManagerFooterInstant(void) {
    FrameManager::Layout *footer = &g_FrameManagerState->footer;
    footer->Hide(0, util::Curve::Type0);
}
}
}  // namespace SequenceSkill
}  // namespace sortie

// 0x00734CB0
ProcDesc SortieSequenceSkill_desc[] = {
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::CreateCurrentMenu),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::DeletePoolMenu),
    PROC_CALL(sortie::graphics::help::Hide),
    PROC_CALL(sortie::SequenceSkill::ShowFrameManagerFooter),
    PROC_CALL(sortie::skill::CreateUnitSelect),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL(sortie::SequenceSkill::HideFrameManagerFooterInstant),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::CreatePoolMenu),
    PROC_WAIT_WHILE_MEMBER(sortie::SequenceSkill::ProcSequence::WaitPoolMenu),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::ActivateMenu),
    PROC_HALT,
    PROC_LABEL(3),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::ActivateMenuOnlyCurrent),
    PROC_HALT,
    PROC_LABEL(4),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::ActivateMenuOnlyPool),
    PROC_HALT,
    PROC_LABEL(5),
    PROC_CALL(sortie::CreateSkillSubMenu),
    PROC_JUMP(2),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::DeleteCurrentMenu),
    PROC_CALL_MEMBER(sortie::SequenceSkill::ProcSequence::DeletePoolMenu),
    PROC_CALL(sortie::graphics::help::Hide),
    PROC_END,
};
