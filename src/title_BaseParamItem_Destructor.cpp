#include "title_BaseParamItem.h"
// title::BaseParamItem::~BaseParamItem

extern void operator delete(void*);

extern "C" void _ZN5title13BaseParamItemD0Ev(void* self) {
    operator delete(self);
}
