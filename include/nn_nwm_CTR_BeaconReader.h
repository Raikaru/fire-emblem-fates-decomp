#ifndef FATES_NN_NWM_CTR_BEACONREADER_H
#define FATES_NN_NWM_CTR_BEACONREADER_H

namespace nn {
namespace nwm {
namespace CTR {

struct BeaconReader {
    unsigned char pad00[0x4];
    unsigned char *value;  // 0x04
    unsigned int length;  // 0x08

    unsigned char *GetIeFieldHead(void) const __attribute__((noinline, used));
    unsigned int GetIeFieldLength(void) const __attribute__((noinline, used));
};

}  // namespace CTR
}  // namespace nwm
}  // namespace nn

#endif
