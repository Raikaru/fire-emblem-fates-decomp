#ifndef FATES_NN_PIA_INET_NEX_NETWORK_FACTORY_H
#define FATES_NN_PIA_INET_NEX_NETWORK_FACTORY_H

namespace nn {
namespace pia {
namespace inet {
struct NexNetworkFactory {
    int GetHeaderSize(void) const;
    int IsSignatureRequired(void) const;
    int GetHostMigrationMode(void) const;
    int IsRelayConnectionPermitted(void) const;
};
}
}
}

#endif
