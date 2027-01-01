#ifndef FATES_NN_PIA_LOCAL_LOCALAROUNDNETWORKSEARCHMANAGER_H
#define FATES_NN_PIA_LOCAL_LOCALAROUNDNETWORKSEARCHMANAGER_H

namespace nn {
namespace pia {
namespace local {

struct LocalAroundNetworkSearchManager {
    struct AroundNetworkStatus {
        unsigned int value0;
        unsigned int value4;
        unsigned int value8;
        unsigned int valuec;
        unsigned int value10;
        AroundNetworkStatus(void) __attribute__((noinline,used));
    };

    unsigned char pad00[0x2C];
    unsigned int sequentialId;  // 0x2C
    void *value;  // 0x30

    void ResetSequentialId(void) __attribute__((noinline, used));
    int IsSendingCommandMessage(void) const __attribute__((noinline, used));
};

}  // namespace local
}  // namespace pia
}  // namespace nn

#endif
