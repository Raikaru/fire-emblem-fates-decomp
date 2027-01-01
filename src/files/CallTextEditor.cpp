// Retail symbol: __sti___18_CallTextEditor_cpp
// Builds the global data of CallTextEditor.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace {
struct NameChangeSeq : ProcInst {
    void Input(void);
    void PostInput(void);
};
}

// 0x00714DE0
ProcDesc CallTextEditor_desc[] = {
    PROC_CALL_MEMBER(NameChangeSeq::Input),
    PROC_CALL_MEMBER(NameChangeSeq::PostInput),
    PROC_END,
};
