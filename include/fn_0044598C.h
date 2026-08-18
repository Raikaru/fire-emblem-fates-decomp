#ifndef FATES_IACTOR_ON_DRAW_OPA_H
#define FATES_IACTOR_ON_DRAW_OPA_H

// Retail symbol: IActor::OnDrawOpa(RenderState&)

struct RenderState;
struct ModelState {
    void DrawOpa(RenderState&);
};

struct IActor {
    unsigned char pad[0x80];
    ModelState modelState;   // 0x80

    void OnDrawOpa(RenderState&);
};

#endif // FATES_IACTOR_ON_DRAW_OPA_H
