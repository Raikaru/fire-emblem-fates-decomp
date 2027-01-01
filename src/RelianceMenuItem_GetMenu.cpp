struct Menu;

namespace {
struct RelianceMenuItem {
    unsigned char pad[0xc];
    Menu *menu;

    Menu *GetMenu(void);
};
}

namespace {
__attribute__((used)) Menu *RelianceMenuItem::GetMenu(void) {
    return menu;
}
}
