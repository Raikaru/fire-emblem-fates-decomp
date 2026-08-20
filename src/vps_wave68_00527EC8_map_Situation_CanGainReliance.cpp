#pragma Otime
// map::Situation::CanGainReliance
namespace Force { enum Type { TYPE_A = 0, TYPE_B = 1, TYPE_C = 2 }; }
namespace map {
struct Situation {
    bool CanGainReliance(Force::Type) const __attribute__((noinline,used));
    unsigned char values[4]; unsigned int flags; unsigned char pad[0x0f];
};
bool Situation::CanGainReliance(Force::Type type) const {
    if (type >= 3) return false;
    if ((flags & 0x00200000u) != 0) return false;
    return values[type] == 1;
}
}
