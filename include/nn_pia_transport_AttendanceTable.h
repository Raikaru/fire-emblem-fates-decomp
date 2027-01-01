#ifndef FATES_NN_PIA_TRANSPORT_ATTENDANCETABLE_H
#define FATES_NN_PIA_TRANSPORT_ATTENDANCETABLE_H

namespace nn {
namespace pia {
namespace transport {

struct AttendanceTable {
    unsigned char pad00[0x8];
    unsigned char unk08;
    unsigned char cleanupFlag;

    void Finalize(void) __attribute__((noinline,used));
    void Cleanup(void);
};

}  // namespace transport
}  // namespace pia
}  // namespace nn

#endif
