#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk1stTalk(void) {
    if (this->clerks[0] && !this->IsMyUnitGenderSame(anonymous_namespace::UnitType::UnitType_1)) this->AddClerkTalkCore(anonymous_namespace::UnitType::UnitType_1, ClerkTalkType::ClerkTalkType_1);
}
