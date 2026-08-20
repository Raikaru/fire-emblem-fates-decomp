#pragma Otime
struct GameHandle { void *handle; };
namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
struct EffectNode { bool IsFinished(void) const __attribute__((noinline)); };
struct GameEffect {
    void *handle;
    bool IsFinished(void) const __attribute__((noinline, used));
};
bool GameEffect::IsFinished(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj == 0) return true;
    return ((EffectNode *)((char *)obj + 0x14))->IsFinished();
}
