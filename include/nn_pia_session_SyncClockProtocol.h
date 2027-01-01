#ifndef FATES_NN_PIA_SESSION_SYNCCLOCKPROTOCOL_H
#define FATES_NN_PIA_SESSION_SYNCCLOCKPROTOCOL_H

namespace nn {
namespace pia {
namespace session {

struct SyncClockProtocol {
    unsigned char padding[0x30];
    unsigned char state;
    unsigned char padding1[0x17];
    unsigned int value48;
    unsigned int value4c;

    void Cleanup(void) __attribute__((noinline, used));
    int GetProtocolType(void) const;
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
