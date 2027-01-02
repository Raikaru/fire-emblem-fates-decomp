#include "Live2DCallBack.h"
#include "prim.h"

void Live2DCallBack::OnEnd(void) {
    prim::Callback::ResetState();
    prim::Callback::ResetCombiner();
}
