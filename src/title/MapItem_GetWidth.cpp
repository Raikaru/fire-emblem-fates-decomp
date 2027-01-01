#include "title_scalar_accessors.h"

int title::MapItem::GetWidth(title::BaseMenu::ITEM_SIZE) const {
    return this->width;
}
