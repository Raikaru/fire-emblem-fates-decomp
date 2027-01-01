// Retail symbol: __sti___22_DragonVeinSequence_cpp
// Builds the global data of DragonVeinSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct Seq : ProcInst {
    void StartWait(void);
    bool IsResult(void);
    void MoveIn(void);
    void PlaySe(void);
    void Exec(void);
    void EndWait(void);
    void StopSe(void);
    void MoveOut(void);
};
}
}  // namespace castle

// 0x0070C578
ProcDesc DragonVeinSequence_desc[] = {
    PROC_LABEL(0),
    PROC_UPDATE_MEMBER(castle::Seq::StartWait),
    PROC_JUMP_IF_MEMBER(castle::Seq::IsResult, 2),
    PROC_LABEL(1),
    PROC_UPDATE_MEMBER(castle::Seq::MoveIn),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::Seq::PlaySe),
    PROC_UPDATE_MEMBER(castle::Seq::Exec),
    PROC_UPDATE_MEMBER(castle::Seq::EndWait),
    PROC_CALL_MEMBER(castle::Seq::StopSe),
    PROC_WAIT_WHILE_MEMBER(castle::Seq::IsResult),
    PROC_LABEL(3),
    PROC_UPDATE_MEMBER(castle::Seq::MoveOut),
    PROC_LABEL(4),
    PROC_END,
};
