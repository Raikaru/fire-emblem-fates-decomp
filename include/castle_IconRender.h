#ifndef FATES_CASTLE_ICONRENDER_H
#define FATES_CASTLE_ICONRENDER_H

struct RenderState;

namespace castle {
struct IconRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
};
}

#endif
