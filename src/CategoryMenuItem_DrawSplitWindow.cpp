namespace game {
namespace graphics {
struct SplitWindow {
    enum Type {
        type_0 = 0,
    };
};
}
}

struct CategoryMenuItem {
    void DrawSplitWindow(int, int, int, int, game::graphics::SplitWindow::Type);
};

__attribute__((used))
void CategoryMenuItem::DrawSplitWindow(int, int, int, int, game::graphics::SplitWindow::Type) {
}
