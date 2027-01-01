// Retail symbol: __sti___21_CastleSubjectView_cpp
// Builds the global data of CastleSubjectView.cpp. The rest of that file is not here yet.
#include "GameColors.h"
#include "GameSoundArchive.h"
#include "ProcInst.h"
#include "castle_ProcSubjectView.h"

// 0x007066A4
namespace {
ProcDesc CastleSubjectView_desc[] = {
    PROC_CALL_MEMBER(castle::ProcSubjectView::Load),
    PROC_CALL_MEMBER(castle::ProcSubjectView::Encount),
    PROC_UPDATE_MEMBER(castle::ProcSubjectView::WaitCamera),
    PROC_CALL_MEMBER(castle::ProcSubjectView::HideCastle),
    PROC_CALL_MEMBER(castle::ProcSubjectView::StartSound),
    PROC_UPDATE_MEMBER(castle::ProcSubjectView::WaitTick),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::ProcSubjectView::StopSound),
    PROC_CALL_MEMBER(castle::ProcSubjectView::Comeback),
    PROC_CALL_MEMBER(castle::ProcSubjectView::ShowCastle),
    PROC_UPDATE_MEMBER(castle::ProcSubjectView::WaitCamera),
    PROC_CALL_MEMBER(castle::ProcSubjectView::Free),
    PROC_END,
};
}
