#include "vps_wave31_structfile_dtor.h"

// Retail symbol: StructFile::~StructFile(void)
extern "C" void _ZN10StructFileD0Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructFile;
    reinterpret_cast<FileBase *>(self)->Free();
    operator delete(self);
}
