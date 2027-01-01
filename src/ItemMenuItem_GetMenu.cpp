struct Menu;

namespace {
struct ItemMenuItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};
}

namespace {

__attribute__((used))
Menu* ItemMenuItem::GetMenu(void) {
    return menu;
}

}
