namespace castle {
namespace {
struct AngelMenu {
    struct MenuItem {
        const char* GetName(void);
    };
};
}
}

namespace castle {
namespace {

__attribute__((used))
const char* AngelMenu::MenuItem::GetName(void) {
    return (const char*)((char*)this + 0x78);
}

}
}
