#ifndef FATES_TITLE_TOP_MENU_PURCHASE_ITEM_H
#define FATES_TITLE_TOP_MENU_PURCHASE_ITEM_H

namespace title {
struct TopMenuPurchaseItem {
    int BuildAttribute(void);
    int GetItemSize(void) const;
};
}


extern "C" void _ZN5title19TopMenuPurchaseItemD0Ev(void*);
#endif
