#ifndef FATES_GAME_GRAPHICS_GAME_CURSOR_H
#define FATES_GAME_GRAPHICS_GAME_CURSOR_H

struct RenderState;

namespace game {
namespace graphics {
struct GameCursor {
    enum FreeMode { FreeMode_0 = 0 };
    int IsHook(FreeMode, int, int, int, int);
    void TickType(void);

    struct RenderBottom {
        void OnUpdate(RenderState&);
        void OnDrawOpa(RenderState&);
    };

    struct RenderTop {
        void OnUpdate(RenderState&);
        void OnDrawOpa(RenderState&);
    };
};
}
}

#endif
