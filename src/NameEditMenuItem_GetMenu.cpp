struct Menu;

namespace {
struct NameEditMenuItem {
    unsigned char pad[0xc];
    Menu* menu;

    Menu* GetMenu(void);
};
}

namespace {

__attribute__((used))
Menu* NameEditMenuItem::GetMenu(void) {
    return menu;
}

}
