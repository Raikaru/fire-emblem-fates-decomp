#include "title_DummyItem.h"
// title::DummyItem::~DummyItem

extern void operator delete(void*);

extern "C" void _ZN5title9DummyItemD0Ev(void* self) {
    operator delete(self);
}
