#include "FileBase.h"

unsigned int FileBase::GetFileSize(void) const {
    if (object == 0) {
        return 0;
    }
    return object->size;
}
