#ifndef FATES_NN_PIA_COMMON_ZLIBCOMPRESSOR_H
#define FATES_NN_PIA_COMMON_ZLIBCOMPRESSOR_H

namespace nn {
namespace pia {
namespace common {

struct ZlibCompressor {
    unsigned char padding[4];
    unsigned int stream;
    unsigned int source;

    void Finalize(void) __attribute__((noinline, used));
    void Trace(unsigned long long) const __attribute__((noinline, used));
};

}  // namespace common
}  // namespace pia
}  // namespace nn

#endif
