namespace game {
namespace graphics {
struct SplitWindow {
    struct DrawWindowCallbackWithTitle {
        int TopIsHide(void) const;
    };
};
}
}

namespace game {
namespace graphics {
__attribute__((used))
int SplitWindow::DrawWindowCallbackWithTitle::TopIsHide(void) const {
    return 1;
}
}
}
