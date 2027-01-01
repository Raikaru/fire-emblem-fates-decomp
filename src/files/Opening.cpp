// Retail symbol: __sti___11_Opening_cpp
// Builds the global data of Opening.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "StructData.h"
#include "ProcInst.h"

struct MovieLogoData;
template struct StructData<MovieLogoData>;

namespace {
struct ProcSequence : ProcInst {
    void PlayMovie(void);
};
}

// 0x00735F1C
ProcDesc Opening_desc[] = {
    PROC_SET_PERSISTENT(ProcInst::Persistent),
    PROC_CALL_MEMBER(ProcSequence::PlayMovie),
    PROC_END,
};
