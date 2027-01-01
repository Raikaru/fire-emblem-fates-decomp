#pragma Otime
struct BasicMenu {
    unsigned char pad0[0x29];
    unsigned char inactive;
    unsigned char pad1[0x48-0x2a];
    int value48;
    bool IsInactiveDraw(void) __attribute__((noinline,used));
};
bool BasicMenu::IsInactiveDraw(void) {
    if (value48 > 0)
        return true;
    return inactive != 0;
}
