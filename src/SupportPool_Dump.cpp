#include "SupportPool.h"

#pragma Otime
void SupportPool::Dump(void) const {
    SupportPoolNode* node = this->nodes;
    if (node == 0) {
        return;
    }
    for (node = node->next; node != 0; node = node->next) {
    }
}
