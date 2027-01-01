#include "BasicMenu.h"
#include "ProcBasicMenuCallbackClose.h"

void ProcBasicMenuCallbackClose::Callback(ProcInst *proc) {
    BasicMenu *menu = static_cast<BasicMenu *>(proc);
    menu->menuFlags &= ~BasicMenu::FLAG_IN_PARENT;
    menu->menuFlags |= BasicMenu::FLAG_CLOSING;
}
