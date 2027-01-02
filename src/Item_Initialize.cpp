#include "ItemArchive.h"
#include "std_nothrow.h"
void Item::Initialize(const void *data) {
    ItemArchiveNode *node=new (std::nothrow) ItemArchiveNode;
    node->file=0;
    node->data=static_cast<ItemArchive*>(const_cast<void*>(data));
    node->next=0;
    g_item_state=node;
}
