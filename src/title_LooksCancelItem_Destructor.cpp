#include "title_LooksCancelItem.h"
// title::LooksCancelItem::~LooksCancelItem

extern void operator delete(void*);

extern "C" void _ZN5title15LooksCancelItemD0Ev(void* self) {
    operator delete(self);
}
