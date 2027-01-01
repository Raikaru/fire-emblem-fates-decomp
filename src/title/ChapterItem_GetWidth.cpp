#include "title_scalar_accessors.h"

int title::ChapterItem::GetWidth(title::BaseMenu::ITEM_SIZE) const {
    return this->width;
}
