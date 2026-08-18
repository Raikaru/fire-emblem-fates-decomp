#include "title_NormalItem.h"
// title::NormalItem::~NormalItem

extern void operator delete(void*);

extern "C" void _ZN5title10NormalItemD0Ev(void* self) {
    operator delete(self);
}
