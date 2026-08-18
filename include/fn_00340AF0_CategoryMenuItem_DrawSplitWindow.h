#ifndef FATES_FN_00340AF0_CATEGORY_MENU_ITEM_DRAW_SPLIT_WINDOW_H
#define FATES_FN_00340AF0_CATEGORY_MENU_ITEM_DRAW_SPLIT_WINDOW_H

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

#endif