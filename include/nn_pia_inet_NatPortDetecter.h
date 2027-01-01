#ifndef FATES_NN_PIA_INET_NAT_PORT_DETECTER_H
#define FATES_NN_PIA_INET_NAT_PORT_DETECTER_H

namespace nn {
namespace pia {
namespace inet {
struct NatPortDetecter {
    int GetDetectionTimeout(void) const;
};
}
}
}

#endif
