#include "title_ChapterItem.h"
// title::ChapterItem::~ChapterItem

extern void operator delete(void*);

extern "C" void _ZN5title11ChapterItemD0Ev(void* self) {
    operator delete(self);
}
