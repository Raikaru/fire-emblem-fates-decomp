#ifndef FATES_NN_NEX_PROTOCOL_H
#define FATES_NN_NEX_PROTOCOL_H

namespace nn {
namespace nex {

struct Protocol {
    unsigned char pad00[0x2C];
    unsigned int flags;  // 0x2C

    void SetFlag(unsigned int flag) __attribute__((noinline, used));
    bool FlagIsSet(unsigned int flag) const __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
