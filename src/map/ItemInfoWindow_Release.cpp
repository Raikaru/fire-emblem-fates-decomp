struct Unit;

struct FaceInstance {
    unsigned char pad[0x17c];
    void Free(void);
};

namespace map {

struct ItemInfoWindow {
    void *vtable;         // 0x00
    Unit *unit;           // 0x04
    FaceInstance face;    // 0x08

    void Release(void);
};

}

namespace map {
__attribute__((used))
void ItemInfoWindow::Release(void) {
    this->unit = 0;
    this->face.Free();
}
}
