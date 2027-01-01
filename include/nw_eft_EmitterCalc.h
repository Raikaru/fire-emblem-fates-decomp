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

#endif
