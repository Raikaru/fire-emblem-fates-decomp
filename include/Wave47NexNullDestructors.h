#ifndef FATES_WAVE47_NEX_NULL_DESTRUCTORS_H
#define FATES_WAVE47_NEX_NULL_DESTRUCTORS_H

namespace nn {
namespace nex {
struct DDLDeclarations {
    ~DDLDeclarations(void) __attribute__((noinline,used));
};
struct SecurityContext {
    ~SecurityContext(void) __attribute__((noinline,used));
};
namespace StepSequenceJob {
struct Step {
    ~Step(void) __attribute__((noinline,used));
};
}
struct MD5KeyDerivation {
    ~MD5KeyDerivation(void) __attribute__((noinline,used));
};
struct AnyGatheringAdapter {
    ~AnyGatheringAdapter(void) __attribute__((noinline,used));
};
struct DataStoreRatingInfo {
    ~DataStoreRatingInfo(void) __attribute__((noinline,used));
};
struct BerkeleySocketDriver {
    ~BerkeleySocketDriver(void) __attribute__((noinline,used));
};
}
}

#endif
