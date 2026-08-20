#pragma Otime
extern "C" unsigned char g_effect_allocator[];
struct EffectObject {
    const void *GetAllocator(void) const __attribute__((noinline,used));
};
const void *EffectObject::GetAllocator(void) const {
    return *reinterpret_cast<void **>(g_effect_allocator + 4);
}
