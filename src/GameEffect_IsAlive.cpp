#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct GameEffect {
    void *handle;
    bool IsAlive(void) const __attribute__((noinline, used));
};
bool GameEffect::IsAlive(void) const {
    return ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle)) != 0;
}
