#include "title_ConnectItem.h"
// title::ConnectItem::~ConnectItem

extern void operator delete(void*);

extern "C" void _ZN5title11ConnectItemD0Ev(void* self) {
    operator delete(self);
}
