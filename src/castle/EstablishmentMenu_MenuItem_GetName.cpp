namespace castle {
namespace {
struct EstablishmentMenu {
    struct MenuItem {
        const char* GetName(void);
    };
};
}
}

namespace castle {
namespace {

__attribute__((used))
const char* EstablishmentMenu::MenuItem::GetName(void) {
    return (const char*)((char*)this + 0x78);
}

}
}
