#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk2ndTalk(void) {
    if (this->clerks[1] && !this->IsMyUnitGenderSame(anonymous_namespace::UnitType::UnitType_2)) this->AddClerkTalkCore(anonymous_namespace::UnitType::UnitType_2, ClerkTalkType::ClerkTalkType_1);
}
