// Retail symbol: __sti___24_SupporterMenuCommand_cpp
// Builds the global data of SupporterMenuCommand.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct RemoveSeq : ProcInst {
    void ConfirmUpdate(void);
    void UpdateCard(void);
    void ConfirmLeave(void);
    void LeaveUnit(void);
};
}
}  // namespace castle

namespace castle {
namespace {
struct Seq : ProcInst {
    void Init(void);
    void MainMenu(void);
    void PostSkill(void);
    void Exit(void);
};
}
}  // namespace castle

// 0x00707B5C
ProcDesc SupporterMenuCommand_desc_1[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::RemoveSeq::ConfirmUpdate),
    PROC_CALL_MEMBER(castle::RemoveSeq::UpdateCard),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::RemoveSeq::ConfirmLeave),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::RemoveSeq::LeaveUnit),
    PROC_LABEL(3),
    PROC_END,
};

// 0x00707C10
ProcDesc SupporterMenuCommand_desc_2[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::Seq::Init),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::Seq::MainMenu),
    PROC_JUMP(1),
    PROC_LABEL(3),
    PROC_CALL_MEMBER(castle::Seq::PostSkill),
    PROC_JUMP(1),
    PROC_LABEL(4),
    PROC_CALL_MEMBER(castle::Seq::Exit),
    PROC_END,
};
