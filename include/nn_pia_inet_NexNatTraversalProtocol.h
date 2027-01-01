#ifndef FATES_NN_PIA_INET_NEXNATTRAVERSALPROTOCOL_H
#define FATES_NN_PIA_INET_NEXNATTRAVERSALPROTOCOL_H

namespace nn {
namespace pia {
namespace inet {

struct NexNatTraversalProtocol {
    char unused0[0x4f4];
    unsigned char serverKeepAlive;

    void StopServerKeepAlive(void);
    int GetProtocolType(void) const;
    int IsEnableProtocolFiltering(void) const;
};

}  // namespace inet
}  // namespace pia
}  // namespace nn

#endif
