#include "ASWCYesItem.h"
// ASWCYesItem::~ASWCYesItem

extern void operator delete(void*);

extern "C" void _ZN11ASWCYesItemD0Ev(void* self) {
    operator delete(self);
}
