#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct EffectNode { bool IsAsyncLoading(void) const __attribute__((noinline)); };
struct GameEffect {
    void *handle;
    bool IsAsyncLoading(void) const __attribute__((noinline, used));
};
bool GameEffect::IsAsyncLoading(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj == 0) return false;
    return ((EffectNode *)((char *)obj + 0x14))->IsAsyncLoading();
}
