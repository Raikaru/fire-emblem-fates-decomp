#pragma Otime
// map::Situation::CanGainExp
namespace Force { enum Type { TYPE_A = 0, TYPE_B = 1, TYPE_C = 2 }; }
namespace map {
struct Situation {
    bool CanGainExp(Force::Type) const __attribute__((noinline,used));
    unsigned char values[4]; unsigned int flags; unsigned char pad[0x0f]; unsigned char exp_disabled;
};
bool Situation::CanGainExp(Force::Type type) const {
    if (type >= 3) return false;
    if (exp_disabled == 1) return false;
    return values[type] == 1;
}
}
