namespace castle {
namespace {
struct AccessoryMenu {
    struct MenuItem {
        unsigned char pad[0x78];
        const char *name;

        const char **GetName(void);
    };
};
}
}

namespace castle {
namespace {
__attribute__((used)) const char **AccessoryMenu::MenuItem::GetName(void) {
    return &name;
}
}
}
