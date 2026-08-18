#include "title_AllDeleteCheckYesItem.h"
// title::AllDeleteCheckYesItem::~AllDeleteCheckYesItem

extern void operator delete(void*);

extern "C" void _ZN5title21AllDeleteCheckYesItemD0Ev(void* self) {
    operator delete(self);
}
