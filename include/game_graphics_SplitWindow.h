#ifndef FATES_GAME_GRAPHICS_SPLITWINDOW_H
#define FATES_GAME_GRAPHICS_SPLITWINDOW_H

#include "Color8.h"

namespace game {
namespace graphics {

struct SplitWindow {
    struct DrawWindowCallback {
        int TopIsHide(void) const;
    };
    enum Type {
        type_0 = 0,
    };
    static void DrawWindowWithSeparateLineWithTitle(int, int, int, int, int, int columnNum,
                                                    const int *columnX, int titleColumn,
                                                    const Type *, int scrollY, Color8);
    struct DrawWindowCallbackWithTitle {
        int TopIsHide(void) const;
    };
    struct DrawWindowWithSeparateLineWithTitleCallback {
        int TopIsHide(void) const;
    };
};

}  // namespace graphics
}  // namespace game

#endif
