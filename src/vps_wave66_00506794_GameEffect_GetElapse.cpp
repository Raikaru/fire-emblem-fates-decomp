#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct GameEffect {
    void *handle;
    float GetElapse(void) const __attribute__((noinline, used));
};
float GameEffect::GetElapse(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj != 0) return *(float *)((char *)obj + 0x1c4);
    return 0.0f;
}
