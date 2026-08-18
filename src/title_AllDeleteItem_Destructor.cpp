#include "title_AllDeleteItem.h"
// title::AllDeleteItem::~AllDeleteItem

extern void operator delete(void*);

extern "C" void _ZN5title13AllDeleteItemD0Ev(void* self) {
    operator delete(self);
}
