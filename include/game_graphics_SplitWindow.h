#ifndef FATES_GAME_GRAPHICS_SPLIT_WINDOW_H
#define FATES_GAME_GRAPHICS_SPLIT_WINDOW_H

namespace game {
namespace graphics {
struct SplitWindow {
    struct DrawWindowCallback {
        int TopIsHide(void) const;
    };
};
}
}

#endif
