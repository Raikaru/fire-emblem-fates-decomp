#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk2ndTalk(void) {
    if (this->clerks[1] && !this->IsMyUnitGenderSame(2)) this->AddClerkTalkCore(2, 1);
}
