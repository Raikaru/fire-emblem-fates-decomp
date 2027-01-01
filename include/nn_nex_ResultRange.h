#ifndef FATES_NN_NEX_RESULTRANGE_H
#define FATES_NN_NEX_RESULTRANGE_H

namespace nn {
namespace nex {

struct ResultRange {
    unsigned char pad00[0x8];
    int offset;  // 0x08
    int size;  // 0x0C

    int GetSize(void) const __attribute__((noinline, used));
    int GetOffset(void) const __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
