// Retail symbol: __sti___12_Epilogue_cpp
// Builds the global data of Epilogue.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace {
struct ProcEpilogue : ProcInst {
    void StartWait(void);
};
}

// 0x00715118
ProcDesc Epilogue_desc[] = {
    PROC_UPDATE_MEMBER(ProcEpilogue::StartWait),
    PROC_UPDATE_MEMBER(ProcInst::Tick),
    PROC_END,
};
