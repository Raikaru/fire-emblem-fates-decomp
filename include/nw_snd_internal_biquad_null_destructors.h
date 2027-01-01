#ifndef FATES_NW_SND_INTERNAL_BIQUAD_NULL_DESTRUCTORS_H
#define FATES_NW_SND_INTERNAL_BIQUAD_NULL_DESTRUCTORS_H

namespace nw {
namespace snd {
namespace internal {
struct BiquadFilterHpf {
    ~BiquadFilterHpf(void) __attribute__((noinline,used));
};
struct BiquadFilterLpf {
    ~BiquadFilterLpf(void) __attribute__((noinline,used));
};
struct BiquadFilterBpf512 {
    ~BiquadFilterBpf512(void) __attribute__((noinline,used));
};
struct BiquadFilterBpf1024 {
    ~BiquadFilterBpf1024(void) __attribute__((noinline,used));
};
struct BiquadFilterBpf2048 {
    ~BiquadFilterBpf2048(void) __attribute__((noinline,used));
};
}
}
}

#endif
