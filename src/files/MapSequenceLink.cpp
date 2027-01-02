// Retail symbol: __sti___19_MapSequenceLink_cpp
// Builds the global data of MapSequenceLink.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"
#include "map_SequenceFixed.h"
#include "map_SequenceMind.h"
#include "map_sound_Bgm_decls.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void FreeCursorPrepare(void);
    void Receive(void);
    void Mind(void);
    void Fixed(void);
    void GameEndBranch(void);
    void FixedAfterEvent(void);
    void Surrender(void);
};
}
}  // namespace map

// 0x0072CA0C
ProcDesc MapSequenceLink_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSequence::FreeCursorPrepare),
    PROC_UPDATE_MEMBER(map::ProcSequence::Receive),
    PROC_CALL_MEMBER(map::ProcSequence::Mind),
    PROC_CALL(map::SequenceMind::Create),
    PROC_CALL_MEMBER(map::ProcSequence::Fixed),
    PROC_CALL(map::SequenceFixed::Create),
    PROC_CALL_MEMBER(map::ProcSequence::GameEndBranch),
    PROC_CALL(map::SequenceFixed::Create2),
    PROC_CALL_MEMBER(map::ProcSequence::GameEndBranch),
    PROC_CALL_MEMBER(map::ProcSequence::FixedAfterEvent),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcSequence::Surrender),
    PROC_JUMP(2),
    PROC_LABEL(2),
    PROC_END,
};
