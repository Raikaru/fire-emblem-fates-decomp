#include "PackageFile.h"

#pragma Otime
char* PackageFile::GetPath(char* output, int size, const char* name) const {
    PackageFileData* data = this->data;
    if (data != 0) {
        sut::snprintf(output, size, "%s/%s", data->path, name);
    }
    return output;
}
