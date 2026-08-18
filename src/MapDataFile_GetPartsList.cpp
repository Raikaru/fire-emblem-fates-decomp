#include "MapDataFile.h"
#pragma Otime

extern const char g_MapDataFilePartsList[];

void* MapDataFile::GetPartsList(void) const {
    const char* path = g_MapDataFilePartsList;
    UniqueArchiveObject* archive = this->archive;
    if (archive == 0) {
        return 0;
    }
    return archive->GetSurely(path);
}
