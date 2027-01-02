#include "ItemArchive.h"
namespace sut { int strcmp(const char *,const char *); }
bool Item::IsLoad(const char *name) {
    for (ItemArchiveNode *node=g_item_state; node; node=node->next)
        if (sut::strcmp(node->data->name,name)==0) return true;
    return false;
}
