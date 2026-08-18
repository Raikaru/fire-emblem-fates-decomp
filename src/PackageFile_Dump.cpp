#include "PackageFile.h"
#pragma O3
#pragma Otime

void PackageFile::Dump(void) const {
    PackageFileData* data = this->data;
    if (data != 0) {
        int count = data->count;
        int index = 0;
        if (count > 0) {
            do {
                index++;
            } while (index < (data != 0 ? count : 0));
        }
    }
}
