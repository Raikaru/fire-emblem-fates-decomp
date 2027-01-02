#include "JobArchive.h"
#include "Mess.h"
#include "PackageFile.h"
const wchar_t *Job::GetName() const {
    if (id >= g_JobArchiveState.head->data->count) {
        PackageInfo *info=g_JobIdentHash->GetIdent(nameId);
        if (!info || !info->dataOffset) return Mess::Get("MJID_\x95\x73\x96\xbe");
    }
    return Mess::Get(nameId);
}
