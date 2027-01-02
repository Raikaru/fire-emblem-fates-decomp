// Retail symbol: __sti___18_SortieSequence_cpp
#pragma diag_suppress 1549
#include "GameColors.h"
#include "ProcInst.h"
#include "Fade.h"
#include "sortie.h"
#include "sortie_sound.h"
#include "sortie_SequenceSkill.h"
#include "map_SequenceHuman.h"
#include "RelianceTalkSequence.h"
#include "TutorialMenu.h"
#include "ProcTutorialViewer.h"

namespace sortie {
namespace SequenceProperty {
void CreateSortie(ProcInst*);
void CreateProperty(ProcInst*);
}
namespace Sequence {
// Keep the recovered internal names visible to the current split-TU linker.
// These declarations will live in the actual anonymous namespace when the
// sequence implementation is recovered as a single translation unit.
namespace anonymous_namespace {
void SetInfoMap(void);
void SetInfoSortie(void);
struct ProcSequence : ProcInst {
    void CreateChapterSave(void);
    void CreateConfig(void);
    void HideFrameManager(void);
};
}
}
}

using namespace sortie;

// 0x00734314
ProcDesc SortieSequence_desc[] = {
    PROC_LABEL(2),
    PROC_CALL(sound::PlayBgm),
    PROC_CALL(CreateTopMenu),
    PROC_LABEL(3),
    PROC_CALL(SequenceProperty::CreateSortie),
    PROC_JUMP(2),
    PROC_LABEL(4),
    PROC_CALL(Sequence::anonymous_namespace::SetInfoMap),
    PROC_CALL(map::SequenceHuman::Create),
    PROC_CALL(Sequence::anonymous_namespace::SetInfoSortie),
    PROC_JUMP(2),
    PROC_LABEL(5),
    PROC_CALL(SequenceProperty::CreateProperty),
    PROC_JUMP(2),
    PROC_LABEL(6),
    PROC_CALL(SequenceSkill::Create),
    PROC_JUMP(2),
    PROC_LABEL(8),
    PROC_CALL(RelianceTalkSequence::Create),
    PROC_JUMP(2),
    PROC_LABEL(10),
    PROC_CALL_MEMBER(Sequence::anonymous_namespace::ProcSequence::CreateChapterSave),
    PROC_JUMP(2),
    PROC_LABEL(7),
    PROC_CALL(TutorialMenu::Create),
    PROC_JUMP(2),
    PROC_LABEL(9),
    PROC_CALL_MEMBER(Sequence::anonymous_namespace::ProcSequence::CreateConfig),
    PROC_JUMP(2),
    PROC_LABEL(1),
    PROC_CALL_ARGS(Fade::BlackIn, 250, Fade::TARGET_0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, Fade::TARGET_1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, Fade::TARGET_0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, Fade::TARGET_1),
    PROC_JUMP(2),
    PROC_LABEL(0),
    PROC_WAIT_WHILE(ProcTutorialViewer::IsExist),
    PROC_CALL_MEMBER(Sequence::anonymous_namespace::ProcSequence::HideFrameManager),
    PROC_CALL(sound::StopBgm),
    PROC_CALL(Sequence::anonymous_namespace::SetInfoMap),
    PROC_END,
};
