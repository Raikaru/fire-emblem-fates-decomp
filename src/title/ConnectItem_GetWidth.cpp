#include "title_scalar_accessors.h"

int title::ConnectItem::GetWidth(title::BaseMenu::ITEM_SIZE) const {
    return this->width;
}
