#ifndef FATES_NN_PIA_INET_NEX_NAT_RELAY_INTERFACE_H
#define FATES_NN_PIA_INET_NEX_NAT_RELAY_INTERFACE_H

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct NATTraversalResult; } }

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
    char unused0[4];
    void *relayClient;

    void UnregisterRelayClient(void);
    void ReportNATTraversalResultDetail(const unsigned int&, const bool&, const nn::nex::NATTraversalResult&, unsigned int&) __attribute__((noinline, used));
    void CheckCurrentPublicPort(
        nn::nex::CallContext *, const nn::nex::InetAddress &, bool) __attribute__((noinline, used));
};
}
}
}

#endif
