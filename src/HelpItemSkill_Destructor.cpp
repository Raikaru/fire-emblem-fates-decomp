#include "HelpItemSkill_Destructor.h"
// HelpItemSkill::~HelpItemSkill

extern void operator delete(void*);

extern "C" void _ZN13HelpItemSkillD0Ev(void* self) {
    operator delete(self);
}
