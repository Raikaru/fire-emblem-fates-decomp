#ifndef FATES_NN_NEX_DATETIME_H
#define FATES_NN_NEX_DATETIME_H

namespace nn {
namespace nex {

struct DateTime {
    unsigned long long value;

    DateTime(void) __attribute__((noinline, used));
    operator unsigned long long(void) const __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
