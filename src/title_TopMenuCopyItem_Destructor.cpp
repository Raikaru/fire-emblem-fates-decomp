#include "title_TopMenuCopyItem.h"
// title::TopMenuCopyItem::~TopMenuCopyItem

extern void operator delete(void*);

extern "C" void _ZN5title15TopMenuCopyItemD0Ev(void* self) {
    operator delete(self);
}
