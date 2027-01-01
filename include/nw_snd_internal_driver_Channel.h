#ifndef FATES_NW_SND_INTERNAL_DRIVER_CHANNEL_H
#define FATES_NW_SND_INTERNAL_DRIVER_CHANNEL_H

namespace nw {
namespace snd {
namespace internal {
namespace driver {

struct Channel {
    unsigned char pad00[0x13B];
    unsigned char sweepEnabled;  // 0x13B
    unsigned char pad13C[0x2];
    unsigned char biquadFilterIndex;  // 0x13E
    unsigned char pad13F[0x15];
    float biquadFilterValue;  // 0x154
    unsigned char pad158[0x10];
    float sweepParam;  // 0x168
    unsigned int sweepValue;  // 0x16C
    unsigned int sweepPeriod;  // 0x170

    void SetSweepParam(float, int, bool);
    void SetBiquadFilter(int, float);
};

}  // namespace driver
}  // namespace internal
}  // namespace snd
}  // namespace nw

#endif
