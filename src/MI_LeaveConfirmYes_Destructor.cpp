#include "MI_LeaveConfirmYes_Destructor.h"
// MI_LeaveConfirmYes::~MI_LeaveConfirmYes

extern void operator delete(void*);

extern "C" void _ZN18MI_LeaveConfirmYesD0Ev(void* self) {
    operator delete(self);
}
