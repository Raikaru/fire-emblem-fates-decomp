#include "Live2DCallBack.h"

// Retail: fn_001D2968 Live2DCallBack::OnEnd(void)
// The Live2D callback end-handler runs the renderer's reset sequence:
// first reset the callback state, then the combiner, each invoked as a
// tail-call from the 16-byte window.
struct prim {
    struct Callback {
        static void ResetState(void *callback);
        static void ResetCombiner(void *callback);
    };
};

void Live2DCallBack::OnEnd(void) {
    prim::Callback::ResetState(this);
    prim::Callback::ResetCombiner(this);
}
