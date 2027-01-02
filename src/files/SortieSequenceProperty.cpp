// Retail symbol: __sti___26_SortieSequenceProperty_cpp
// Builds the global data of SortieSequenceProperty.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "Fade.h"
#include "ProcInst.h"
#include "game_graphics_Wallpaper_Process.h"
#include "sortie.h"
#include "sortie_SequencePropertyOne.h"
#include "sortie_unit.h"

namespace sortie {
namespace SequenceProperty {
namespace {
struct ProcSequence : ProcInst {
    void SetLabelUnitSelect(void);
    void ResetJobIntroTrigger(void);
    void SetLabelUnitList(void);
    void CreateUnitListMenu(void);
    void BranchUnitListMenu(void);
    void ResumeFromProperty(void);
    void ResumeFromTrade(void);
    void CreateJobIntro(void);
};
}
}  // namespace SequenceProperty
}  // namespace sortie

// 0x00734648
ProcDesc SortieSequenceProperty_desc[] = {
    PROC_LABEL(1),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::SetLabelUnitSelect),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResetJobIntroTrigger),
    PROC_CALL(sortie::CreateUnitSelectMenu),
    PROC_JUMP(0),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::SetLabelUnitList),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResetJobIntroTrigger),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::CreateUnitListMenu),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::BranchUnitListMenu),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_CALL(sortie::SequencePropertyOne::Create),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResumeFromProperty),
    PROC_LABEL(4),
    PROC_CALL(sortie::CreateTradeMenu),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResumeFromTrade),
    PROC_LABEL(5),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResetJobIntroTrigger),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL(game::graphics::Wallpaper::Process::Hide),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::CreateJobIntro),
    PROC_CALL(game::graphics::Wallpaper::Process::Show),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_CALL_MEMBER(sortie::SequenceProperty::ProcSequence::ResumeFromProperty),
    PROC_LABEL(0),
    PROC_CALL(sortie::unit::Relocation),
    PROC_END,
};
