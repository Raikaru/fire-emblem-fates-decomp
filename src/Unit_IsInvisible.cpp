#pragma Otime
// Unit::IsInvisible(void) const
struct Belong {
    unsigned char pad[12];
    unsigned char flags;
    static Belong *Get(int value) __attribute__((noinline));
};

struct Unit {
    unsigned char pad[0x131];
    unsigned char belong;
    bool IsInvisible(void) const __attribute__((noinline,used));
};

bool Unit::IsInvisible(void) const {
    return (Belong::Get(belong)->flags & 1) != 0;
}
