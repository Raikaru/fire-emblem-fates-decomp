#ifndef FATES_SHADOW_RENDER_H
#define FATES_SHADOW_RENDER_H

struct RenderState;

struct ShadowRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
};

#endif
