namespace {
namespace Menu {
struct MenuItem {
    int XCall(void);
};
}
}

__attribute__((used)) int Menu::MenuItem::XCall(void) {
    return 0;
}
