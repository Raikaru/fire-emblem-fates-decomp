#include "castle_M_List.h"

void castle::anonymous_namespace::M_List::Activate(void) {
    MI_Item* item = this->items[this->index];
    item->Activate();
}
