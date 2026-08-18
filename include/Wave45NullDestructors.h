#ifndef FATES_WAVE45_NULL_DESTRUCTORS_H
#define FATES_WAVE45_NULL_DESTRUCTORS_H

namespace nn {
namespace pia {
namespace common {
struct Watermark {
    ~Watermark(void) __attribute__((noinline,used));
};
struct InetAddress {
    ~InetAddress(void) __attribute__((noinline,used));
};
struct Job {
    ~Job(void) __attribute__((noinline,used));
};
}
namespace transport {
struct RttCalculator {
    ~RttCalculator(void) __attribute__((noinline,used));
};
struct Protocol {
    ~Protocol(void) __attribute__((noinline,used));
};
}
namespace local {
struct LocalNetworkFactory {
    ~LocalNetworkFactory(void) __attribute__((noinline,used));
};
}
}
namespace gr {
namespace CTR {
struct FrameBuffer {
    ~FrameBuffer(void) __attribute__((noinline,used));
};
}
}
}

#endif
