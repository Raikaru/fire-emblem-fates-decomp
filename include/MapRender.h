#ifndef FATES_MAP_RENDER_H
#define FATES_MAP_RENDER_H

struct RenderState;

namespace map {

struct GridRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void OnDrawXlu(RenderState&);
};

struct IconRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void OnDrawXlu(RenderState&);
};

}

#endif
