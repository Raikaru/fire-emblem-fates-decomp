#include "MI_MagicCardShopBuyMenu_Destructor.h"
// MI_MagicCardShopBuyMenu::~MI_MagicCardShopBuyMenu

extern void operator delete(void*);

extern "C" void _ZN23MI_MagicCardShopBuyMenuD0Ev(void* self) {
    operator delete(self);
}
