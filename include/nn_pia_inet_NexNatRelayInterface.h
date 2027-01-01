#ifndef FATES_NN_PIA_INET_NEX_NAT_RELAY_INTERFACE_H
#define FATES_NN_PIA_INET_NEX_NAT_RELAY_INTERFACE_H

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
