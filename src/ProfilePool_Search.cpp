#include "ProfilePool.h"

#pragma O3
#pragma Otime
ProfilePoolNode* ProfilePool::Search(const game::packet::Castle& castle) const {
    ProfilePoolNode* node = this->nodes;
    const unit::Identifier* key = &castle.identifier;
    ProfilePoolNode* next = 0;
    if (node != 0) goto check;
    goto no_result;
found:
    return node;
advance:
    node = next;
    if (node == 0) goto no_result;
check:
    next = node->next;
    if (node->identifier.IsEqual(key)) goto found;
    goto advance;
no_result:
    return 0;
}

ProfilePoolNode* ProfilePool::Search(const unit::Identifier& key) const {
    ProfilePoolNode* node = this->nodes;
    ProfilePoolNode* next = 0;
    if (node != 0) goto check;
    goto no_result;
found:
    return node;
advance:
    node = next;
    if (node == 0) goto no_result;
check:
    next = node->next;
    if (node->identifier.IsEqual(&key)) goto found;
    goto advance;
no_result:
    return 0;
}
