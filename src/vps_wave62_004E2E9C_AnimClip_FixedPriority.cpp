#pragma Otime
extern unsigned char g_priority[];
struct AnimClip { enum Type { Dummy = 0 }; static int FixedPriority(Type) __attribute__((noinline, used)); };
// AnimClip::FixedPriority(AnimClip::Type)
int AnimClip::FixedPriority(Type type) {
    int value = (int)type;
    if (value >= 0x20) return 1;
    if (value < 0) return 5;
    return g_priority[value];
}
