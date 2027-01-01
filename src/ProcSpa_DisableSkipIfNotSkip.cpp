#pragma Otime
#include "ProcSpa.h"

void ProcSpa::DisableSkipIfNotSkip(void) {
    if (!this->skip.IsSkip()) this->skip.Disable();
}
