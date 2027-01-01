#ifndef FATES_NN_NULL_DESTRUCTORS_H
#define FATES_NN_NULL_DESTRUCTORS_H

#include "nn_pia_common_InetAddress.h"
#include "nn_pia_transport_Protocol.h"
#include "nn_pia_local_LocalNetworkFactory.h"

namespace nn {
namespace pia {
namespace common {
struct Watermark {
    ~Watermark(void) __attribute__((noinline,used));
};
struct Job {
    ~Job(void) __attribute__((noinline,used));
};
}
namespace transport {
struct RttCalculator {
    ~RttCalculator(void) __attribute__((noinline,used));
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
