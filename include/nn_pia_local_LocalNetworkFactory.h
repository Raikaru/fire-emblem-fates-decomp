#ifndef FATES_NN_PIA_LOCAL_LOCALNETWORKFACTORY_H
#define FATES_NN_PIA_LOCAL_LOCALNETWORKFACTORY_H

namespace nn {
namespace pia {
namespace local {

struct LocalNetworkFactory {
    int GetHeaderSize(void) const;
    int IsSignatureRequired(void) const;
    int GetHostMigrationMode(void) const;
    ~LocalNetworkFactory(void) __attribute__((noinline, used));
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif
