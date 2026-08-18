#include "title_BaseMenuItem.h"

// Retail symbol: title::BaseMenuItem::GetWidth(title::BaseMenu::ITEM_SIZE) const
int title::BaseMenuItem::GetWidth(title::BaseMenu::ITEM_SIZE size) const {
    if (size == title::BaseMenu::ITEM_SMALL) {
        return 0x40;
    }
    return 0x48;
}
