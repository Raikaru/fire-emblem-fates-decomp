#ifndef FATES_NN_PIA_LOCAL_LOCALNETWORK_H
#define FATES_NN_PIA_LOCAL_LOCALNETWORK_H

namespace nn { namespace pia { namespace local { struct LocalNetworkState; } } }

namespace nn {
namespace pia {
namespace local {

struct LocalNetwork {
    unsigned char pad00[0x8];
    unsigned char *value;  // 0x08
    unsigned char pad0C[0x8];
    const LocalNetworkState *state;  // 0x14
    unsigned char pad18[0x5C];
    unsigned int callback;  // 0x74
    unsigned int callbackArg;  // 0x78

    void UnregisterUpdateEventCallback(void) __attribute__((noinline, used));
    unsigned int GetSessionId(void) const __attribute__((noinline, used));
    int IsEnableAroundNetworkSearch(void) const __attribute__((noinline, used));
    int IsEnableHostMigration(void) const __attribute__((noinline, used));
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif
