#pragma Otime
extern "C" unsigned char g_rawfile_allocator[];
struct RawFileObject {
    const void *GetAllocator(void) const __attribute__((noinline,used));
};
const void *RawFileObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_rawfile_allocator + 8);
}
