#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddDismissClerk3rdTalk(void) {
    if (this->clerks[2] && !this->IsMyUnitGenderSame(anonymous_namespace::UnitType::UnitType_3)) this->AddClerkTalkCore(anonymous_namespace::UnitType::UnitType_3, ClerkTalkType::ClerkTalkType_1);
}
