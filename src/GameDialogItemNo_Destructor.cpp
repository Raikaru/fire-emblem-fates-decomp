#include "GameDialogItemNo.h"
// GameDialogItemNo::~GameDialogItemNo

extern void operator delete(void*);

extern "C" void _ZN16GameDialogItemNoD0Ev(void* self) {
    operator delete(self);
}
