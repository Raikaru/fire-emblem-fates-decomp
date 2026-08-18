#include "ASWMenuNullItem.h"
// ASWMenuNullItem::~ASWMenuNullItem

extern void operator delete(void*);

extern "C" void _ZN15ASWMenuNullItemD0Ev(void* self) {
    operator delete(self);
}
