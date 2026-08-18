#include "EquipViewerItem.h"
// EquipViewerItem::~EquipViewerItem

extern void operator delete(void*);

extern "C" void _ZN15EquipViewerItemD0Ev(void* self) {
    operator delete(self);
}
