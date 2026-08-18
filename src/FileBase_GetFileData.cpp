#include "FileBase.h"

void *FileBase::GetFileData(void) {
    return object ? object->data : 0;
}
