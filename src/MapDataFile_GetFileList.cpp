#include "MapDataFile.h"
#pragma Otime

extern const char g_MapDataFileFileList[];

void* MapDataFile::GetFileList(void) const {
    const char* path = g_MapDataFileFileList;
    UniqueArchiveObject* archive = this->archive;
    if (archive == 0) {
        return 0;
    }
    return archive->GetSurely(path);
}
