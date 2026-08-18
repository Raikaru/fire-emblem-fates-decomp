#include "DummyItem_Destructor.h"
// DummyItem::~DummyItem

extern void operator delete(void*);

extern "C" void _ZN9DummyItemD0Ev(void* self) {
    operator delete(self);
}
