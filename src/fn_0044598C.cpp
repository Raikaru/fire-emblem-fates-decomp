#include "fn_0044598C.h"

// Retail symbol: IActor::OnDrawOpa(RenderState&)

void IActor::OnDrawOpa(RenderState& state) {
    ModelState* ms = &this->modelState;
    ms->DrawOpa(state);
}
