#include "title_CharaCancelItem.h"
// title::CharaCancelItem::~CharaCancelItem

extern void operator delete(void*);

extern "C" void _ZN5title15CharaCancelItemD0Ev(void* self) {
    operator delete(self);
}
