#include "GameBackup_Destructor.h"
// GameBackup::~GameBackup

extern void operator delete(void*);

extern "C" void _ZN10GameBackupD0Ev(void* self) {
    operator delete(self);
}
