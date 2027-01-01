#ifndef FATES_NN_PIA_COMMON_CALLCONTEXT_H
#define FATES_NN_PIA_COMMON_CALLCONTEXT_H

namespace nn {
namespace pia {
namespace common {

struct CallContext {
    unsigned char value0;  // 0x00
    unsigned char pad01[0x3];
    unsigned int value4;  // 0x04
    unsigned int value8;  // 0x08
    unsigned int valuec;  // 0x0C
    unsigned char canceled;  // 0x10

    void Reset(void) __attribute__((noinline, used));
    int InitiateCall(void) __attribute__((noinline, used));
    CallContext(void) __attribute__((noinline, used));
    void Cancel(void);
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif
