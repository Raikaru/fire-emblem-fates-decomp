#include "ProfilePool.h"

#pragma Otime
void ProfilePool::Dump(void) const {
    ProfilePoolNode* node = this->nodes;
    if (node == 0) {
        return;
    }
    for (node = node->next; node != 0; node = node->next) {
    }
}
