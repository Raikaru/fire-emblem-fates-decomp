#include "PackageFile.h"
#pragma Otime

void* PackageFile::GetInfo(const char* name) const {

    PackageFileData* data = this->data;
    if (data == 0) {
        return 0;
    }
    return data->packageInfo->GetSurely(name);
}
