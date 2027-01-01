#ifndef FATES_NN_PIA_INET_NEX_NAT_TRAVERSAL_PROTOCOL_H
#define FATES_NN_PIA_INET_NEX_NAT_TRAVERSAL_PROTOCOL_H

namespace nn {
namespace pia {
namespace inet {
struct NexNatTraversalProtocol {
    int GetProtocolType(void) const;
    int IsEnableProtocolFiltering(void) const;
};
}
}
}

#endif
