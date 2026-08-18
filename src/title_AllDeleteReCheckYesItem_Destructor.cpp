#include "title_AllDeleteReCheckYesItem.h"
// title::AllDeleteReCheckYesItem::~AllDeleteReCheckYesItem

extern void operator delete(void*);

extern "C" void _ZN5title23AllDeleteReCheckYesItemD0Ev(void* self) {
    operator delete(self);
}
