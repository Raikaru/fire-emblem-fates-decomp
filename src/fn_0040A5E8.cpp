#include "fn_0040A5E8.h"

namespace link {
namespace castle {

__attribute__((used))
void DataStoreCache::Initialize(void) {
    DataStoreCachePrincipalId::Initialize();
    DataStoreCacheSearch::Initialize();
}

__attribute__((used))
void DataStoreCache::Finalize(void) {
    DataStoreCachePrincipalId::Finalize();
    DataStoreCacheSearch::Finalize();
}

}
}
