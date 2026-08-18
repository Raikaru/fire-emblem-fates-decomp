#include "FileEntry_Destructor.h"
// FileEntry::~FileEntry

extern void operator delete(void*);

extern "C" void _ZN9FileEntryD0Ev(void* self) {
    operator delete(self);
}
