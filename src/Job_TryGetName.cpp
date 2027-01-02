#include "JobArchive.h"
#include "PackageFile.h"
Job *Job::TryGet(const char *name) {
    PackageInfo *info=g_JobIdentHash->GetIdent(name);
    return info ? reinterpret_cast<Job*>(info->dataOffset) : 0;
}
