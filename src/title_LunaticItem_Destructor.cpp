#include "title_LunaticItem.h"
// title::LunaticItem::~LunaticItem

extern void operator delete(void*);

extern "C" void _ZN5title11LunaticItemD0Ev(void* self) {
    operator delete(self);
}
