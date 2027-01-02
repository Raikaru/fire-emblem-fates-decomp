#include "ItemArchive.h"
Item *Item::Get(unsigned short id) {
    Item *result=0;
    for (ItemArchiveNode *node=g_item_state; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id >= first && id < first + node->data->count) {
            result=&node->data->records[id-first];
            break;
        }
    }
    if (result) return result;
    return &g_item_state->data->records[0];
}
