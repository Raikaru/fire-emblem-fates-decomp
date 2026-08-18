#include "title_HardItem.h"
// title::HardItem::~HardItem

extern void operator delete(void*);

extern "C" void _ZN5title8HardItemD0Ev(void* self) {
    operator delete(self);
}
