#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct EffectNode { float GetRemainFrame(void) const __attribute__((noinline)); };
struct GameEffect {
    void *handle;
    float GetRemain(void) const __attribute__((noinline, used));
};
float GameEffect::GetRemain(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj == 0) return 0.0f;
    return ((EffectNode *)((char *)obj + 0x14))->GetRemainFrame();
}
