#ifndef FATES_NW_EFT_EMITTER_CALC_H
#define FATES_NW_EFT_EMITTER_CALC_H

namespace nw {
namespace eft {

enum EftPtclType {
    EftPtclType_Simple = 0,
    EftPtclType_Complex = 1,
    EftPtclType_Child = 2,
    EftPtclType_Compact = 3,
};

struct EmitterSimpleCalc {
    EftPtclType GetPtclType(void) const;
};

struct EmitterCompactCalc {
    EftPtclType GetPtclType(void) const;
};

struct EmitterComplexCalc {
    EftPtclType GetPtclType(void) const;
};

}
}

namespace nn { namespace math { struct VEC3; } }
namespace nw { namespace eft { struct EmitterInstance; } }
namespace nw { namespace eft { struct PtclInstance; } }

namespace nw {
namespace eft {

struct EmitterCalc {
    void ForceCalcParticle(EmitterInstance*) __attribute__((noinline, used));
    void ForceCalcChildParticle(EmitterInstance*) __attribute__((noinline, used));
    void _calcTypeRotColorProcess_None(PtclInstance*, float) __attribute__((noinline, used));
    void _calcTypeTextureAnimProcess_None(PtclInstance*, float) __attribute__((noinline, used));
    void _calcTypeGravityAirRegistProcess_None(PtclInstance*, float) __attribute__((noinline, used));
    static EmitterInstance *CalcParticle(unsigned int *, EmitterInstance *, bool, nn::math::VEC3 *, float);
    static EmitterInstance *CalcChildParticle(unsigned int *, EmitterInstance *, bool, nn::math::VEC3 *, float);
};

}  // namespace eft
}  // namespace nw

#endif
