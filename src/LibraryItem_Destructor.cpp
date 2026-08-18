#include "LibraryItem_Destructor.h"
// LibraryItem::~LibraryItem

extern void operator delete(void*);

extern "C" void _ZN11LibraryItemD0Ev(void* self) {
    operator delete(self);
}
