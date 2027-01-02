#include "JobArchive.h"
namespace sut { int strcmp(const char *,const char *); }
void Job::FreeArchive(const char *name) {
    JobArchiveNode *prev=g_JobArchiveState.head;
    JobArchiveNode *node=prev->next;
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
