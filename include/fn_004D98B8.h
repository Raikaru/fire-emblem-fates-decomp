#ifndef FN_004D98B8_H
#define FN_004D98B8_H

// Retail symbol: ExtSave::GetStorageID(void)
// Returns the constant ExtSave storage ID 0x1794 (6004) as a 64-bit value
// in r0:r1: ldr r0,[pc,#4]; mov r1,#0; bx lr

namespace {
struct ExtSave {
    static unsigned long long GetStorageID(void);
};
} // namespace

#endif // FN_004D98B8_H
