// Retail symbol: __sti___25_VisitBuildingSequence_cpp
// Builds the global data of VisitBuildingSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "Fade.h"
#include "Proc.h"
#include "ProcInst.h"
#include "castle_cut_functions.h"

namespace castle {
namespace {
struct VisitBuildingSeq : ProcInst {
    void Init(void);
    void FreeField(void);
    void Visit(void);
    void PostVisit_UpdateLower(void);
    void PostVisit_Branch(void);
    void LoadField(void);
    void PostVisit_UpdateLinkData(void);
    void PostLoadField(void);
};
}
}  // namespace castle

// 0x00709B08
ProcDesc VisitBuildingSequence_desc[] = {
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::Init),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 0),
    PROC_CALL_ARGS(Fade::BlackOut, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::FreeField),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::Visit),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::PostVisit_UpdateLower),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::PostVisit_Branch),
    PROC_LABEL(2),
    PROC_CALL_PROC_ARG(Proc::ResDelayBind, 1),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::LoadField),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::PostVisit_UpdateLinkData),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::PostVisit_UpdateLower),
    PROC_CALL_MEMBER(castle::VisitBuildingSeq::PostLoadField),
    PROC_CALL(castle::cut::OnExitFromBuilding),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 0),
    PROC_CALL_ARGS(Fade::BlackIn, 250, 1),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 1),
    PROC_LABEL(3),
    PROC_END,
};
