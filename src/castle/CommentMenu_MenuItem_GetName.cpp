namespace castle {
namespace {
struct CommentMenu {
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
__attribute__((used)) const char **CommentMenu::MenuItem::GetName(void) {
    return &name;
}
}
}
