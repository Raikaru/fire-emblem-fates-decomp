#ifndef FATES_NN_PIA_TRANSPORT_CONNECTSTATIONJOB_H
#define FATES_NN_PIA_TRANSPORT_CONNECTSTATIONJOB_H

namespace nn {
namespace pia {
namespace transport {

struct ConnectStationJob {
    void CleanupImpl(void) __attribute__((noinline, used));
    void Trace(unsigned long long) const __attribute__((noinline, used));
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
