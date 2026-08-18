#ifndef FATES_WAVE74_NULL_METHODS_H
#define FATES_WAVE74_NULL_METHODS_H

namespace nw {
namespace snd {
namespace internal {
namespace anonymous_namespace {
float CurveSaw(float value) __attribute__((noinline,used));
}
}
}
}

namespace nn {
namespace nex {
struct CallContext;
struct InetAddress;
}
namespace pia {
namespace inet {
struct CallContext;
struct InetAddress;
struct NexNatRelayInterface {
    void CheckCurrentPublicPort(
        nn::nex::CallContext *, const nn::nex::InetAddress &, bool)
        __attribute__((noinline,used));
};
}
}
}

#endif
