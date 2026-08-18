#include "title_TopMenuDeleteItem.h"
// title::TopMenuDeleteItem::~TopMenuDeleteItem

extern void operator delete(void*);

extern "C" void _ZN5title17TopMenuDeleteItemD0Ev(void* self) {
    operator delete(self);
}
