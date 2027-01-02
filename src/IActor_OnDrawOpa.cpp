#include "IActor.h"

// Retail symbol: IActor::OnDrawOpa(RenderState&)
void IActor::OnDrawOpa(RenderState &state) {
    this->model.DrawOpa(state, this->matrix);
}
