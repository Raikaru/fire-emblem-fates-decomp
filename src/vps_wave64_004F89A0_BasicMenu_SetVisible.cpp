#pragma Otime
struct BasicMenu {
    unsigned char pad[0x50];
    volatile unsigned int flags;
    void SetVisible(bool) __attribute__((noinline,used));
};
void BasicMenu::SetVisible(bool visible) {
    if (visible)
        flags &= ~0x01000000u;
    else
        flags |= 0x01000000u;
}
