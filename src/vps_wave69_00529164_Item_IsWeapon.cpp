#pragma Otime
// Item::IsWeapon(void) const
struct ItemSubKind {
    signed char pad[1];
    signed char type;
    static ItemSubKind *Get(int value) __attribute__((noinline));
};
struct Item {
    signed char pad[0x1a];
    signed char kind;
    bool IsWeapon(void) const __attribute__((noinline,used));
};
bool Item::IsWeapon(void) const {
    signed char type = ItemSubKind::Get(kind)->type;
    return type != 6 && type != 8;
}
