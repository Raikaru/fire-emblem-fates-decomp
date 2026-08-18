#ifndef FATES_WAVE48_NEX_NULL_DESTRUCTORS_H
#define FATES_WAVE48_NEX_NULL_DESTRUCTORS_H

namespace nn {
namespace nex {
struct DataStoreNotification {
    ~DataStoreNotification(void) __attribute__((noinline,used));
};
struct DataStoreRatingTarget {
    ~DataStoreRatingTarget(void) __attribute__((noinline,used));
};
struct RandomNumberGenerator {
    ~RandomNumberGenerator(void) __attribute__((noinline,used));
};
struct STLExtDDLDeclarations {
    ~STLExtDDLDeclarations(void) __attribute__((noinline,used));
};
struct DataStoreNotificationV1 {
    ~DataStoreNotificationV1(void) __attribute__((noinline,used));
};
struct DataStorePersistenceInfo {
    ~DataStorePersistenceInfo(void) __attribute__((noinline,used));
};
struct DataStoreRateObjectParam {
    ~DataStoreRateObjectParam(void) __attribute__((noinline,used));
};
}
}

#endif
