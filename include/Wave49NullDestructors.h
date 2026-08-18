#ifndef FATES_WAVE49_NULL_DESTRUCTORS_H
#define FATES_WAVE49_NULL_DESTRUCTORS_H

namespace nn {
namespace nex {
struct PseudoGlobalVariableList {
    ~PseudoGlobalVariableList(void) __attribute__((noinline,used));
};
struct PseudoGlobalVariableRoot {
    ~PseudoGlobalVariableRoot(void) __attribute__((noinline,used));
};
struct DataStoreSpecificMetaInfo {
    ~DataStoreSpecificMetaInfo(void) __attribute__((noinline,used));
};
struct OnlineCoreDDLDeclarations {
    ~OnlineCoreDDLDeclarations(void) __attribute__((noinline,used));
};
struct DataStoreSpecificMetaInfoV1 {
    ~DataStoreSpecificMetaInfoV1(void) __attribute__((noinline,used));
};
}
}

namespace link {
struct CecAllocator {
    ~CecAllocator(void) __attribute__((noinline,used));
};
struct ErrorResult {
    ~ErrorResult(void) __attribute__((noinline,used));
};
}

#endif
