#include "PersonArchive.h"
namespace sut { int strcmp(const char *,const char *); }
bool Person::IsLoad(const char *name) {
    for (PersonArchiveNode *node=g_PersonArchiveHead; node; node=node->next)
        if (sut::strcmp(node->data->name,name)==0) return true;
    return false;
}
