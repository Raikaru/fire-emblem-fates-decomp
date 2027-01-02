#include "PersonArchive.h"
#include "Reliance.h"
namespace sut { int strcmp(const char *,const char *); }
void Person::FreeArchive(const char *name) {
    PersonArchiveNode *prev=g_PersonArchiveHead;
    PersonArchiveNode *node=prev->next;
    while (node) {
        if (sut::strcmp(node->data->name,name)==0) {
            prev->next=node->next;
            if (node->data->relianceData) Reliance::Free(node->data->relianceData);
            delete node;
            return;
        }
        prev=node;
        node=node->next;
    }
}
