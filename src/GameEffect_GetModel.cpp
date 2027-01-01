#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct GameEffect {
    void *handle;
    void *GetModel(void) const __attribute__((noinline, used));
};
void *GameEffect::GetModel(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj != 0) return (char *)obj + 0x94;
    return 0;
}
