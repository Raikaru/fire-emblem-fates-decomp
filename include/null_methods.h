#ifndef FATES_NULL_METHODS_H
#define FATES_NULL_METHODS_H

#include "nw_eft_EmitterCalc.h"

namespace nw {
namespace ut {
struct HeapBase {
    void UnlockHeap(void) __attribute__((noinline,used));
};
}
namespace h3d {
namespace fnd {
struct TextureCoord {
    TextureCoord(void) __attribute__((noinline,used));
};
}
}
namespace eft {
struct EmitterInstance;
struct PtclInstance;
}
}

namespace nn {
namespace math {
struct VEC3;
}
}

namespace kaneko {
template <typename T>
struct ControlPoint {
    ControlPoint(void) __attribute__((noinline,used));
};
}

#endif
