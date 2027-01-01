#pragma Otime
#include "ProcAcceShop.h"

// ProcAcceShop::PresentBranch(void)
void ProcAcceShop::PresentBranch(void) {
    if (!present) Jump(2);
}
