#pragma Otime
#include "RawFileObject.h"

extern "C" unsigned char g_rawfile_allocator[];
const void *RawFileObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_rawfile_allocator + 8);
}
