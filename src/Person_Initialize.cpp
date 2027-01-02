#include "PersonArchive.h"
#include "std_nothrow.h"
#include "Reliance.h"
void Person::Initialize(const void *data) {
    PersonArchiveNode *node=new (std::nothrow) PersonArchiveNode;
    node->file=0;
    node->data=static_cast<PersonArchive*>(const_cast<void*>(data));
    node->next=0;
    g_PersonArchiveHead=node;
    Reliance::Initialize();
    if (node->data->relianceData) Reliance::Load(node->data->relianceData);
}
