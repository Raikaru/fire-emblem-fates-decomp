#include "JobArchive.h"
#include "Mess.h"
#include "PackageFile.h"
const wchar_t *Job::GetHelp() const {
    if (!helpId) return 0;
    if (id >= g_JobArchiveState.head->data->count) {
        PackageInfo *info=g_JobIdentHash->GetIdent(nameId);
        if (!info || !info->dataOffset) return Mess::Get("MJID_H_\x95\x73\x96\xbe");
    }
    return Mess::Get(helpId);
}
