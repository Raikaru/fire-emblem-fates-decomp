#ifndef FATES_PRIM_POST_EFFECT_CALLBACK_H
#define FATES_PRIM_POST_EFFECT_CALLBACK_H

struct PostEffectContext;

struct PrimPostEffectCallback {
    char pad[4];
    PostEffectContext* ctx;
    void OnBegin(void);
};

#endif
