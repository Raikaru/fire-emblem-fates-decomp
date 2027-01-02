#include "JobArchive.h"
bool Job::IsDownload() const {
    return id >= g_JobArchiveState.head->data->count;
}
