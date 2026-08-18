#include "title_DownLoadItem.h"
// title::DownLoadItem::~DownLoadItem

extern void operator delete(void*);

extern "C" void _ZN5title12DownLoadItemD0Ev(void* self) {
    operator delete(self);
}
