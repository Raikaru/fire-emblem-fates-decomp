// Retail symbol: __sti___22_FirstEnterSequence_cpp
// Builds the global data of FirstEnterSequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace castle {
namespace {
struct EnterSeq : ProcInst {
    void Branch(void);
    void CastleType(void);
    void Dispos(void);
    void Butler(void);
    void EncountBgm(void);
    void Tutorial(void);
    void Done(void);
    void TutorialAfterLilith(void);
    void TutorialAfterButler(void);
    void TutorialNotice(void);
};
}
}  // namespace castle

// 0x00709154
ProcDesc FirstEnterSequence_desc[] = {
    PROC_CALL_MEMBER(castle::EnterSeq::Branch),
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::EnterSeq::CastleType),
    PROC_CALL_MEMBER(castle::EnterSeq::Dispos),
    PROC_CALL_MEMBER(castle::EnterSeq::Butler),
    PROC_CALL_MEMBER(castle::EnterSeq::EncountBgm),
    PROC_JUMP(3),
    PROC_LABEL(1),
    PROC_CALL_MEMBER(castle::EnterSeq::Tutorial),
    PROC_CALL_MEMBER(castle::EnterSeq::Done),
    PROC_JUMP(3),
    PROC_LABEL(2),
    PROC_CALL_MEMBER(castle::EnterSeq::TutorialAfterLilith),
    PROC_CALL_MEMBER(castle::EnterSeq::TutorialAfterButler),
    PROC_CALL_MEMBER(castle::EnterSeq::TutorialNotice),
    PROC_JUMP(3),
    PROC_LABEL(3),
    PROC_END,
};
