#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk1stTalk(void) {
    if (this->clerks[0] && !this->IsMyUnitGenderSame(1)) this->AddClerkTalkCore(1, 1);
}
