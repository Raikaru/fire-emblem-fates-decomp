// Retail symbol: __sti___17_AngelSequence_cpp
// Builds the global data of AngelSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "Fade.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace AngelSequence {
namespace {
struct AngelSeq : ProcInst {
    void Angel_Mess(void);
    void Angel_Create(void);
    void ChangeLower(void);
    void Angel_Dialog(void);
    void Angel_Naming(void);
    void Angel_Naming_Post(void);
    void Angel_Join(void);
};
}
}  // namespace AngelSequence
}  // namespace castle

// 0x00708814
ProcDesc AngelSequence_desc[] = {
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Mess),
    PROC_CALL_ARGS(Fade::WhiteOut, 500, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Create),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::ChangeLower),
    PROC_CALL_ARGS(Fade::WhiteIn, 500, 0),
    PROC_CALL_PROC_ARG(Fade::WaitBind, 0),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Dialog),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Naming),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Naming_Post),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::AngelSequence::AngelSeq::Angel_Join),
    PROC_END,
};
