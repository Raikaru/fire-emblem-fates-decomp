#include "MI_LeaveConfirmNo_Destructor.h"
// MI_LeaveConfirmNo::~MI_LeaveConfirmNo

extern void operator delete(void*);

extern "C" void _ZN17MI_LeaveConfirmNoD0Ev(void* self) {
    operator delete(self);
}
