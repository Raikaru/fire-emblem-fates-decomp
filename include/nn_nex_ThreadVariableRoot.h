#ifndef FATES_NN_NEX_THREADVARIABLEROOT_H
#define FATES_NN_NEX_THREADVARIABLEROOT_H

namespace nn {
namespace nex {

struct ThreadVariableRoot {
    void ClearValue(unsigned int) __attribute__((noinline, used));
    void ResetValues(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
