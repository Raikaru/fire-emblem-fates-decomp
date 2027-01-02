#pragma Otime
#include "ProcSpa.h"

void ProcSpa::CutInClerk_Wait(void) {
    this->clerkCutIn.ActionStateMachine::Tick();
    if (!this->clerkCutIn.field_10) this->Next();
}
