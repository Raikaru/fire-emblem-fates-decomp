#pragma Otime
// map::Situation::IsPhoenix(void) const
struct GameUserData {
    unsigned char pad[0x28];
    unsigned int flags;
    static GameUserData *Get(void) __attribute__((noinline));
};
namespace map {
struct Situation {
    bool IsPhoenix(void) const __attribute__((noinline,used));
    unsigned char values[4];
    unsigned int flags;
};
bool Situation::IsPhoenix(void) const {
    if ((flags & 0x80000u) != 0)
        return false;
    if ((GameUserData::Get()->flags & 8u) != 0)
        return true;
    return false;
}
}
