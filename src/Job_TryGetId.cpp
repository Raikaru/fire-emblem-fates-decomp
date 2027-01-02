#include "JobArchive.h"
Job *Job::TryGet(unsigned short id) {
    for (JobArchiveNode *node=g_JobArchiveState.head; node; node=node->next) {
        int first=node->data->records[0].id;
        if (id >= first && id < first + node->data->count)
            return &node->data->records[id-first];
    }
    return 0;
}
