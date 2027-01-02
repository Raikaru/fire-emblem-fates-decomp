#include "JobArchive.h"
bool Job::IsExist(unsigned short id) {
    Job *result=0;
    for (JobArchiveNode *node=g_JobArchiveState.head; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id>=first && id<first+node->data->count) {
            result=&node->data->records[id-first];
            break;
        }
    }
    return result != 0;
}
