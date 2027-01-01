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

// Retail symbol: IActor::OnDrawOpa(RenderState&)

void IActor::OnDrawOpa(RenderState& state) {
    ModelState* ms = &this->modelState;
    ms->DrawOpa(state);
}
