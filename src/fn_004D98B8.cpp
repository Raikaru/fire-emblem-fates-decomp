#include "fn_004D98B8.h"

// Retail symbol: ExtSave::GetStorageID(void)
// Constant ExtSave storage ID 0x1794 (6004), returned as 64-bit r0:r1:
// ldr r0,[pc,#4]; mov r1,#0; bx lr

namespace {
__attribute__((used))
unsigned long long ExtSave::GetStorageID(void) {
    return 0x1794ULL;
}
} // namespace
