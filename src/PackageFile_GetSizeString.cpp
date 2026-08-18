#include "PackageFile.h"
#pragma Otime

unsigned int PackageFile::GetSize(const char* name) const {
    PackageFileData* data = this->data;
    if (data == 0) {
        return 0;
    }
    return data->packageInfo->GetSurely(name)->size;
}
