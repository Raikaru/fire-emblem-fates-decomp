#include "PackageFile.h"
#pragma Otime

void* PackageFile::GetData(const char* name) const {
    PackageFileData* data = this->data;
    if (data == 0) {
        return 0;
    }
    PackageInfo* info = data->packageInfo->GetSurely(name);
    return (void*)(data->dataBase + info->dataOffset);
}
