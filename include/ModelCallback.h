#ifndef FATES_MODEL_CALLBACK_H
#define FATES_MODEL_CALLBACK_H

namespace nn {
namespace gr {
namespace CTR {
struct CommandBufferJumpHelper;
}
}
}

struct IActor;

struct ModelCallback {
    struct ModelArgs {
    };
};

struct WindCallback {
    void OnEnd(nn::gr::CTR::CommandBufferJumpHelper&, const ModelCallback::ModelArgs&);
};

struct StealthCallback {
    void OnEnd(nn::gr::CTR::CommandBufferJumpHelper&, const ModelCallback::ModelArgs&);
};

struct AlphaTestCallback {
    void OnEnd(nn::gr::CTR::CommandBufferJumpHelper&, const ModelCallback::ModelArgs&);
};

struct AttachmentCallback {
    void OnWorld(IActor*);
};

struct FieldActorCallback {
    void OnEnd(nn::gr::CTR::CommandBufferJumpHelper&, const ModelCallback::ModelArgs&);
};

#endif
