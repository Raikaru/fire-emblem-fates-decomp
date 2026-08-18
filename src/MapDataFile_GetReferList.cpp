#include "MapDataFile.h"
#pragma Otime

extern const char g_MapDataFileReferList[];

void* MapDataFile::GetReferList(void) const {
    const char* path = g_MapDataFileReferList;
    UniqueArchiveObject* archive = this->archive;
    if (archive == 0) {
        return 0;
    }
    return archive->GetSurely(path);
}
