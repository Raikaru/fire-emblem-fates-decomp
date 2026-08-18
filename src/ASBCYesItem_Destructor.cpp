#include "ASBCYesItem.h"
// ASBCYesItem::~ASBCYesItem

extern void operator delete(void*);

extern "C" void _ZN11ASBCYesItemD0Ev(void* self) {
    operator delete(self);
}
