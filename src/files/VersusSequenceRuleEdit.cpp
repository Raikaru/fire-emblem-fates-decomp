// Retail symbol: __sti___26_VersusSequenceRuleEdit_cpp
// Builds the global data of VersusSequenceRuleEdit.cpp. The rest of that file is not here yet.
// The classes below are defined with the rest of this file, not written yet.
#pragma diag_suppress 1549

#include "GameColors.h"
#include "GameSoundArchive.h"
#include "StructData.h"
#include "ProcInst.h"

struct AccessoryData;
template struct StructData<AccessoryData>;

namespace versus {
namespace SequenceRuleEdit {
namespace {
struct ProcSequence : ProcInst {
    void CreateMenu(void);
    bool IsWait(void);
    void OpenMessage(void);
    bool IsWaitOpponent(void);
    void CloseMessage(void);
    bool IsWaitMessage(void);
};
}
}  // namespace SequenceRuleEdit
}  // namespace versus

// 0x00737CC4
namespace {
ProcDesc VersusSequenceRuleEdit_desc[] = {
    PROC_CALL_MEMBER(versus::SequenceRuleEdit::ProcSequence::CreateMenu),
    PROC_WAIT_WHILE_MEMBER(versus::SequenceRuleEdit::ProcSequence::IsWait),
    PROC_CALL_MEMBER(versus::SequenceRuleEdit::ProcSequence::OpenMessage),
    PROC_WAIT_WHILE_MEMBER(versus::SequenceRuleEdit::ProcSequence::IsWaitOpponent),
    PROC_CALL_MEMBER(versus::SequenceRuleEdit::ProcSequence::CloseMessage),
    PROC_WAIT_WHILE_MEMBER(versus::SequenceRuleEdit::ProcSequence::IsWaitMessage),
    PROC_END,
};
}
