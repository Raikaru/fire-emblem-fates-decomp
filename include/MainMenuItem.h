#ifndef FATES_MAIN_MENU_ITEM_H
#define FATES_MAIN_MENU_ITEM_H

namespace game {
namespace graphics {
struct SplitWindow {
    enum Type {
        type_0 = 0,
    };
};
}
}

struct MainMenuItem {
    int BCall(void);
    int GetOnX(void);
    int GetOnY(void);
    void DrawSplitWindow(int, int, int, int, game::graphics::SplitWindow::Type);
};

#endif
