// Retail symbol: __sti___17_MapSequenceAI_cpp
// Builds the global data of MapSequenceAI.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSkipSequenceHelper.h"
#include "ProcInst.h"
#include "map_SequenceFixed.h"
#include "map_SequenceMind.h"
#include "map_sound_Bgm_decls.h"

namespace map {
namespace {
struct ProcSequence : ProcInst {
    void Think(void);
    bool Wait(void);
    void Mind(void);
    void Fixed(void);
    void GameEndBranch(void);
    void EntrustCancel(void);
    void SetSkippedCamera(void);
};
}
}  // namespace map

// 0x00728DDC
ProcDesc MapSequenceAI_desc[] = {
    PROC_CALL(GameSkipSequenceHelper::EnableSkip),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(map::ProcSequence::Think),
    PROC_WAIT_WHILE_MEMBER(map::ProcSequence::Wait),
    PROC_CALL_MEMBER(map::ProcSequence::Mind),
    PROC_CALL(map::SequenceMind::Create),
    PROC_CALL_MEMBER(map::ProcSequence::Fixed),
    PROC_CALL(map::SequenceFixed::Create),
    PROC_CALL_MEMBER(map::ProcSequence::GameEndBranch),
    PROC_CALL(map::SequenceFixed::Create2),
    PROC_CALL_MEMBER(map::ProcSequence::GameEndBranch),
    PROC_CALL_ARG(map::sound::Bgm::Map::Resume, 4000),
    PROC_JUMP(0),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(map::ProcSequence::EntrustCancel),
    PROC_JUMP(2),
    PROC_LABEL(2),
    PROC_CALL(GameSkipSequenceHelper::WaitSkip),
    PROC_CALL_MEMBER(map::ProcSequence::SetSkippedCamera),
    PROC_CALL(GameSkipSequenceHelper::DisableSkip),
    PROC_END,
};
