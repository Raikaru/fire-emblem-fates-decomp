// Retail symbol: __sti___28_VersusSequenceTeamSelect_cpp
// Builds the global data of VersusSequenceTeamSelect.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "ProcInst.h"

namespace versus {
namespace SequenceTeamSelect {
namespace {
struct ProcSequence : ProcInst {
    void CreateTeamSelect(void);
    void BranchTeamSelect(void);
};
}
}  // namespace SequenceTeamSelect
}  // namespace versus

// 0x00737FD0
ProcDesc VersusSequenceTeamSelect_desc[] = {
    PROC_CALL_MEMBER(versus::SequenceTeamSelect::ProcSequence::CreateTeamSelect),
    PROC_CALL_MEMBER(versus::SequenceTeamSelect::ProcSequence::BranchTeamSelect),
    PROC_END,
};
