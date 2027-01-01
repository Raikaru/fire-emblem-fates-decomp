#ifndef FATES_NN_PIA_TRANSPORT_NETWORK_FACTORY_H
#define FATES_NN_PIA_TRANSPORT_NETWORK_FACTORY_H

namespace nn {
namespace pia {
namespace transport {
struct NetworkFactory {
    int CreateProtocols(void);
    int CreateMonitoringDataSender(void);
    int CreateMissingStationHandler(void);
    int IsRelayConnectionPermitted(void) const;
};
}
}
}

#endif
