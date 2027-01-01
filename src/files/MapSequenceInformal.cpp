// Retail symbol: __sti___23_MapSequenceInformal_cpp
// Builds the global data of MapSequenceInformal.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void Trick(void);
    void Talk(void);
    void Event(void);
    void Escape(void);
    void Wait(void);
    void Rollback(void);
};
}
}  // namespace map

// 0x0072C5E8
ProcDesc MapSequenceInformal_desc[] = {
    PROC_CALL_MEMBER(map::ProcSequence::Trick),
    PROC_CALL_MEMBER(map::ProcSequence::Talk),
    PROC_CALL_MEMBER(map::ProcSequence::Event),
    PROC_CALL_MEMBER(map::ProcSequence::Escape),
    PROC_UPDATE_MEMBER(map::ProcSequence::Wait),
    PROC_CALL_MEMBER(map::ProcSequence::Rollback),
    PROC_END,
};
