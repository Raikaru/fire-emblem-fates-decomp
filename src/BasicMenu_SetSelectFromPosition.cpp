#pragma Otime
struct BasicMenuPosition { int pad; int x; int y; int z; };
struct BasicMenu {
    void SetSelectFromDetail(int, int, int, unsigned int) __attribute__((noinline));
    void SetSelectFromPosition(const BasicMenuPosition *, unsigned int) __attribute__((noinline,used));
};
void BasicMenu::SetSelectFromPosition(const BasicMenuPosition *position, unsigned int value) {
    SetSelectFromDetail(position->x, position->y, position->z, value);
}
