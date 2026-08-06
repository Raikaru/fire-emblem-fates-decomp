#ifndef FATES_SHADOW_ACTOR_H
#define FATES_SHADOW_ACTOR_H

struct RenderState;

struct ShadowActor {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void OnDrawXlu(RenderState&);
};

#endif
