#ifndef FATES_WAVE57_NULL_METHODS_H
#define FATES_WAVE57_NULL_METHODS_H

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
struct EmitterCalc {
    void ForceCalcParticle(EmitterInstance*) __attribute__((noinline,used));
    void ForceCalcChildParticle(EmitterInstance*) __attribute__((noinline,used));
    void _calcTypeRotColorProcess_None(PtclInstance*, float) __attribute__((noinline,used));
    void _calcTypeTextureAnimProcess_None(PtclInstance*, float) __attribute__((noinline,used));
    void _calcTypeGravityAirRegistProcess_None(PtclInstance*, float) __attribute__((noinline,used));
};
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
