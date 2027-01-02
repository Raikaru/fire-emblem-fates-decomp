#include "ItemArchive.h"
Item *Item::TryGet(unsigned short id) {
    for (ItemArchiveNode *node=g_item_state; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id >= first && id < first + node->data->count)
            return &node->data->records[id-first];
    }
    return 0;
}
