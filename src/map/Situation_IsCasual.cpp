#pragma Otime
// map::Situation::IsCasual(bool) const
struct GameUserData {
    unsigned char pad[0x28];
    unsigned int flags;
    static GameUserData *Get(void) __attribute__((noinline));
};
namespace map {
struct Situation {
    bool IsCasual(bool value) const __attribute__((noinline,used));
    unsigned char values[4];
    unsigned int flags;
};
bool Situation::IsCasual(bool value) const {
    if ((GameUserData::Get()->flags & 4u) != 0)
        return true;
    if (!value) {
        if ((flags & 0x200u) != 0)
            return true;
    }
    return false;
}
}
