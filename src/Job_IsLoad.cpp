#include "JobArchive.h"
namespace sut { int strcmp(const char *,const char *); }
bool Job::IsLoad(const char *name) {
    for (JobArchiveNode *node=g_JobArchiveState.head; node; node=node->next)
        if (sut::strcmp(node->data->name,name)==0) return true;
    return false;
}
