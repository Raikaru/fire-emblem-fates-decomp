#include "title_TopMenuExtraItem.h"
// title::TopMenuExtraItem::~TopMenuExtraItem

extern void operator delete(void*);

extern "C" void _ZN5title16TopMenuExtraItemD0Ev(void* self) {
    operator delete(self);
}
