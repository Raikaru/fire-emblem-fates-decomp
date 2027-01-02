#pragma Otime
#include "ProcSpa.h"

void ProcSpa::AddTogetherRelianceSTalk(void) {
    if (this->clerkType != anonymous_namespace::UnitType::UnitType_None) this->AddTogetherClerkTalk(this->clerkType);
}
