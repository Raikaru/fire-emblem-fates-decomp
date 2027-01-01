#ifndef FATES_LINK_CASTLE_DATA_STORE_CACHE_H
#define FATES_LINK_CASTLE_DATA_STORE_CACHE_H

namespace link {
namespace castle {

struct DataStoreCachePrincipalId {
    static void Initialize(void);
    static void Finalize(void);
};

struct DataStoreCacheSearch {
    static void Initialize(void);
    static void Finalize(void);
};

struct DataStoreCache {
    void Initialize(void);
    void Finalize(void);
};
}
}

#endif
