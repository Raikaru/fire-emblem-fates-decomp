#include "PackageFile.h"
#pragma Otime

void* PackageFile::GetData(int index) const {
    PackageFileData* data = this->data;
    if (data == 0) {
        return 0;
    }
    PackageEntry* entry = data->entries + index;
    return (void*)(data->dataBase + entry->offset);
}
