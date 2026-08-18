#include "PackageFile.h"

#pragma Otime
bool PackageFile::IsExist(const char* name) const {
    PackageFileData* data = this->data;
    if (data == 0) {
        return false;
    }
    PackageInfo* info = data->packageInfo->GetIdent(name);
    return info != 0 && info->dataOffset != 0;
}
