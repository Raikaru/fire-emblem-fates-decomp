#include "ItemArchive.h"
namespace sut { int strcmp(const char *,const char *); }
void Item::FreeArchive(const char *name) {
    ItemArchiveNode *prev=g_item_state;
    ItemArchiveNode *node=prev->next;
    while (node) {
        if (sut::strcmp(node->data->name,name)==0) {
            prev->next=node->next;
            delete node;
            return;
        }
        prev=node;
        node=node->next;
    }
}
