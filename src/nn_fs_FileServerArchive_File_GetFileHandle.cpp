#include "Wave35ScalarAccessors.h"

void *nn::fs::CTR::MPCore::detail::FileServerArchive::File::GetFileHandle(
    void) {
    return this->fileHandle;
}
