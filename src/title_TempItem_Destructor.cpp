#include "title_TempItem.h"
// title::TempItem::~TempItem

extern void operator delete(void*);

extern "C" void _ZN5title8TempItemD0Ev(void* self) {
    operator delete(self);
}
