#include "ASBCNoItem.h"
// ASBCNoItem::~ASBCNoItem

extern void operator delete(void*);

extern "C" void _ZN10ASBCNoItemD1Ev(void* self) {
    operator delete(self);
}
