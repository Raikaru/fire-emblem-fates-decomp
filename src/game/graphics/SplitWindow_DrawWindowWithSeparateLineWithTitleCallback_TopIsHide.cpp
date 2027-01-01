namespace game {
namespace graphics {
struct SplitWindow {
    struct DrawWindowWithSeparateLineWithTitleCallback {
        int TopIsHide(void) const;
    };
};
}
}

namespace game {
namespace graphics {
__attribute__((used))
int SplitWindow::DrawWindowWithSeparateLineWithTitleCallback::TopIsHide(void) const {
    return 1;
}
}
}
