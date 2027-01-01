// Retail symbol: __sti___19_LevelUpSequence_cpp
// Builds the global data of LevelUpSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcGameInfo.h"
#include "ProcInst.h"
#include "ProcTutorialViewer.h"

namespace LevelUpSequence {
namespace {
struct ProcGrowMessage : ProcInst {
    void TickScrollIn(void);
    void TickScrollUp(void);
    void TickScrollOut(void);
    void TickFadeOut(void);
};
}
}  // namespace LevelUpSequence

namespace LevelUpSequence {
namespace {
struct ProcGrowUp : ProcInst {
    void Telop(void);
    void CreateLightEffect(void);
    void TickWaitLoad(void);
    void TickFace(void);
    void WindowOpen(void);
    void LevelTo(void);
    void LevelTo2(void);
    void TickParams(void);
    void ResultMessage(void);
    void WindowClose(void);
};
}
}  // namespace LevelUpSequence

// 0x007313EC
ProcDesc LevelUpSequence_desc_1[] = {
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowMessage::TickScrollIn),
    PROC_HALT,
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowMessage::TickScrollUp),
    PROC_HALT,
    PROC_LABEL(2),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowMessage::TickScrollOut),
    PROC_JUMP(0),
    PROC_LABEL(3),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowMessage::TickFadeOut),
    PROC_JUMP(0),
    PROC_LABEL(0),
    PROC_END,
};

// 0x007314F0
ProcDesc LevelUpSequence_desc_2[] = {
    PROC_CALL(ProcGameInfo::HideHelp),
    PROC_CALL(ProcGameInfo::Suspend),
    PROC_CALL_MEMBER(LevelUpSequence::ProcGrowUp::Telop),
    PROC_CALL(ProcTutorialViewer::Suspend),
    PROC_CALL_MEMBER(LevelUpSequence::ProcGrowUp::CreateLightEffect),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowUp::TickWaitLoad),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowUp::TickFace),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowUp::WindowOpen),
    PROC_WAIT_FRAME(20),
    PROC_CALL_MEMBER(LevelUpSequence::ProcGrowUp::LevelTo),
    PROC_WAIT_FRAME(10),
    PROC_CALL_MEMBER(LevelUpSequence::ProcGrowUp::LevelTo2),
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowUp::TickParams),
    PROC_CALL_MEMBER(LevelUpSequence::ProcGrowUp::ResultMessage),
    PROC_UPDATE_MEMBER(LevelUpSequence::ProcGrowUp::WindowClose),
    PROC_CALL(ProcGameInfo::Resume),
    PROC_CALL(ProcGameInfo::ChangeViewerNone),
    PROC_CALL(ProcTutorialViewer::Resume),
    PROC_END,
};
