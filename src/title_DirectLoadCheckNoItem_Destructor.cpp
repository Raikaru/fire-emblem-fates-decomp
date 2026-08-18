#include "title_DirectLoadCheckNoItem.h"
// title::DirectLoadCheckNoItem::~DirectLoadCheckNoItem

extern void operator delete(void*);

extern "C" void _ZN5title21DirectLoadCheckNoItemD0Ev(void* self) {
    operator delete(self);
}
