#ifndef FATES_NN_PIA_SESSION_SYNCCLOCK_H
#define FATES_NN_PIA_SESSION_SYNCCLOCK_H

namespace nn {
namespace pia {
namespace session {

struct SyncClock {
    unsigned char pad00[0x8];
    unsigned long long baseTime;  // 0x08
    unsigned char baseTimeValid;  // 0x10
    unsigned char pad11[0x7];

    SyncClock(void) __attribute__((noinline, used));
    void ClearBaseTime(void) __attribute__((noinline, used));
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
