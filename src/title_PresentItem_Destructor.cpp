#include "title_PresentItem.h"
// title::PresentItem::~PresentItem

extern void operator delete(void*);

extern "C" void _ZN5title11PresentItemD0Ev(void* self) {
    operator delete(self);
}
