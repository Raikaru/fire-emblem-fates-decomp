// Retail symbol: __sti___24_GameUserLinkExchange_cpp
// Builds the global data of GameUserLinkExchange.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace GameUserLinkExchange {
namespace {
struct ProcSequence : ProcInst {
    void Save(void);
    void Message(void);
};
}
}  // namespace GameUserLinkExchange

// 0x00737178
ProcDesc GameUserLinkExchange_desc[] = {
    PROC_CALL_MEMBER(GameUserLinkExchange::ProcSequence::Save),
    PROC_CALL_MEMBER(GameUserLinkExchange::ProcSequence::Message),
    PROC_END,
};
