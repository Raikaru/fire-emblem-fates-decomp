// Retail symbol: ExtSave::GetStorageID(void)
// Returns the constant ExtSave storage ID 0x1794 (6004) as a 64-bit value
// in r0:r1: ldr r0,[pc,#4]; mov r1,#0; bx lr

namespace {
struct ExtSave {
    static unsigned long long GetStorageID(void);
};
} // namespace

// Retail symbol: ExtSave::GetStorageID(void)
// Constant ExtSave storage ID 0x1794 (6004), returned as 64-bit r0:r1:
// ldr r0,[pc,#4]; mov r1,#0; bx lr

namespace {
__attribute__((used))
unsigned long long ExtSave::GetStorageID(void) {
    return 0x1794ULL;
}
} // namespace
