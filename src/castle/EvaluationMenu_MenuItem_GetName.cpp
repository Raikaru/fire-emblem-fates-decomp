namespace castle {
namespace {
struct EvaluationMenu {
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
__attribute__((used)) const char **EvaluationMenu::MenuItem::GetName(void) {
    return &name;
}
}
}
