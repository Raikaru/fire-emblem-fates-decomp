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

struct UnitRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
    void Reset(float);

    unsigned char pad[0x80];   // 0x00
    float field_0x80;          // 0x80
    unsigned char pad1[0x4];   // 0x84
    int field_0x88;            // 0x88
};

struct PanelRender {
    void OnUpdate(RenderState&);
    void OnDrawOpa(RenderState&);
};

}

#endif
