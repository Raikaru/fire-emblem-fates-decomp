#pragma Otime
#include "ProcSpa.h"

void ProcSpa::WaitSkipEnd(void) {
    if (!this->skip.IsSkip()) this->Next();
}
