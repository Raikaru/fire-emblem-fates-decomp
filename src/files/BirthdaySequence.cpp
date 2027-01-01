// Retail symbol: __sti___20_BirthdaySequence_cpp
// Builds the global data of BirthdaySequence.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace castle {
namespace {
struct BirthdaySeq : ProcInst {
    void CallBirthday(void);
    void CallPlayer(void);
};
}
}  // namespace castle

// 0x00708AD4
ProcDesc BirthdaySequence_desc[] = {
    PROC_LABEL(0),
    PROC_CALL_MEMBER(castle::BirthdaySeq::CallBirthday),
    PROC_CALL_MEMBER(castle::BirthdaySeq::CallPlayer),
    PROC_END,
};
