#pragma Otime
// Unit::GetHasItemNum(void) const
struct Unit {
    int GetHasItemNum(void) const __attribute__((noinline,used));
};

int Unit::GetHasItemNum(void) const {
    volatile unsigned char *base =
        reinterpret_cast<volatile unsigned char *>(
            reinterpret_cast<unsigned char *>(const_cast<Unit *>(this)) + 0x100);
    if (*reinterpret_cast<volatile unsigned short *>(base + 8) == 0) return 0;
    if (*reinterpret_cast<volatile unsigned short *>(base + 12) == 0) return 1;
    if (*reinterpret_cast<volatile unsigned short *>(base + 16) == 0) return 2;
    if (*reinterpret_cast<volatile unsigned short *>(base + 20) == 0) return 3;
    if (*reinterpret_cast<volatile unsigned short *>(base + 24) == 0) return 4;
    return 5;
}
