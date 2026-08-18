#include "title_MapItem.h"
// title::MapItem::~MapItem

extern void operator delete(void*);

extern "C" void _ZN5title7MapItemD0Ev(void* self) {
    operator delete(self);
}
