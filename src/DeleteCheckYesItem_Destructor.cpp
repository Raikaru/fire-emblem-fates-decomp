#include "DeleteCheckYesItem.h"
// DeleteCheckYesItem::~DeleteCheckYesItem

extern void operator delete(void*);

extern "C" void _ZN18DeleteCheckYesItemD0Ev(void* self) {
    operator delete(self);
}
