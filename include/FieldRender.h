#ifndef FATES_FIELD_RENDER_H
#define FATES_FIELD_RENDER_H

struct RenderState;

struct FieldRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void OnDrawXlu(RenderState&);
};

#endif
