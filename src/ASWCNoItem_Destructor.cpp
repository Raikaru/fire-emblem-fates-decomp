#include "ASWCNoItem.h"
// ASWCNoItem::~ASWCNoItem

extern void operator delete(void*);

extern "C" void _ZN10ASWCNoItemD0Ev(void* self) {
    operator delete(self);
}
