namespace castle {
namespace {
struct MsgDataMenu {
    struct MenuItemBase {
        int BCall(void);
    };
};
}
}

namespace castle {
namespace {

__attribute__((used))
int MsgDataMenu::MenuItemBase::BCall(void) {
    return 0x408;
}

}
}
