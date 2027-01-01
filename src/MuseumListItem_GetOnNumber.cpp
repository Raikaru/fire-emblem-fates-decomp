#include "pointer_accessors.h"

int *MuseumListItem::GetOnNumber(void) const {
    return const_cast<int *>(&this->onNumber);
}
