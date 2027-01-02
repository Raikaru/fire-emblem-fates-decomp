#include "JobArchive.h"
#include "PackageFile.h"
bool Job::IsExist(const char *name) {
    PackageInfo *info=g_JobIdentHash->GetIdent(name);
    return info && info->dataOffset;
}
