#include "title_scalar_accessors.h"

int title::PresentItem::GetWidth(title::BaseMenu::ITEM_SIZE) const {
    return this->width;
}
