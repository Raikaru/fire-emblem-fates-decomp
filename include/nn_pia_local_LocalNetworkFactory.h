#ifndef FATES_NN_PIA_LOCAL_LOCAL_NETWORK_FACTORY_H
#define FATES_NN_PIA_LOCAL_LOCAL_NETWORK_FACTORY_H

namespace nn {
namespace pia {
namespace local {
struct LocalNetworkFactory {
    int GetHeaderSize(void) const;
    int IsSignatureRequired(void) const;
    int GetHostMigrationMode(void) const;
};
}
}
}

#endif
