// Retail symbol: __sti___10_Dispos_cpp
// Builds the global data of Dispos.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace map {
namespace {
struct ProcDispos : ProcInst {
    void Focus(void);
    void Load(void);
    void LoadWait(void);
    void Disposition(void);
    void MoveWait(void);
};
}
}  // namespace map

// 0x007283CC
ProcDesc Dispos_desc[] = {
    PROC_CALL_MEMBER(map::ProcDispos::Focus),
    PROC_CALL_MEMBER(map::ProcDispos::Load),
    PROC_UPDATE_MEMBER(map::ProcDispos::LoadWait),
    PROC_CALL_MEMBER(map::ProcDispos::Disposition),
    PROC_UPDATE_MEMBER(map::ProcDispos::MoveWait),
    PROC_END,
};
