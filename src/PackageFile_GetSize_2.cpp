#include "PackageFile.h"

#pragma Otime

unsigned int PackageFile::GetSize(int index) const {
    PackageFileData* data = this->data;
    if (data == 0) {
        return 0;
    }
    PackageEntry* entry = data->entries + index;
    return entry->size;
}
