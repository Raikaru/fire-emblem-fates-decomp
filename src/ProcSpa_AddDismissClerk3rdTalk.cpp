#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk3rdTalk(void) {
    if (this->clerks[2] && !this->IsMyUnitGenderSame(3)) this->AddClerkTalkCore(3, 1);
}
