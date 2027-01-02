#include "JobArchive.h"
#include "std_nothrow.h"
void Job::Initialize(const void *data) {
    JobArchiveNode *node=new (std::nothrow) JobArchiveNode;
    node->file=0;
    node->data=static_cast<JobArchive*>(const_cast<void*>(data));
    node->next=0;
    g_JobArchiveState.head=node;
}
