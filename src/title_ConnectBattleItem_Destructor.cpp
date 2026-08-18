#include "title_ConnectBattleItem.h"
// title::ConnectBattleItem::~ConnectBattleItem

extern void operator delete(void*);

extern "C" void _ZN5title17ConnectBattleItemD0Ev(void* self) {
    operator delete(self);
}
