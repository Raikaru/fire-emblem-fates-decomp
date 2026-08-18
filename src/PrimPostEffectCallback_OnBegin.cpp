#include "PrimPostEffectCallback.h"

typedef void (*BeginFn)(PostEffectContext*);

void PrimPostEffectCallback::OnBegin(void) {
    PostEffectContext* ctx = this->ctx;
    BeginFn fn = (BeginFn)(*(void***)ctx)[2];
    fn(ctx);
}
