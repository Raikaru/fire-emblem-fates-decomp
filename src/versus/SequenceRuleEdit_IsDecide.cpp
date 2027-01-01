#pragma Otime
#include "versus_SequenceRuleEdit.h"

namespace versus {
extern signed char g_decide;
// Retail symbol: versus::SequenceRuleEdit::IsDecide(void)
int SequenceRuleEdit::IsDecide(void) {
    return g_decide;
}
}
