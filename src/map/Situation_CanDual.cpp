#pragma Otime
// map::Situation::CanDual(Force::Type) const
namespace Force { enum Type { TYPE_A = 0, TYPE_B = 1, TYPE_C = 2 }; }
struct GameUserData {
    unsigned char pad[0x28];
    unsigned int flags;
    static GameUserData *Get(void) __attribute__((noinline));
};
namespace map {
struct Situation {
    bool CanDual(Force::Type type) const __attribute__((noinline,used));
    unsigned char values[4];
    unsigned int flags;
};
bool Situation::CanDual(Force::Type type) const {
    if ((flags & 0x80000u) != 0)
        return true;
    if ((GameUserData::Get()->flags & 8u) == 0)
        return true;
    return values[type] == 1;
}
}
