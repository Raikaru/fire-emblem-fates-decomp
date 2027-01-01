// Retail symbol: Belong::Initialize(const void*,int)

namespace Belong {
void Initialize(const void*, int);
}

// Retail symbol: Belong::Initialize(const void*,int)

namespace Belong {
extern void* g_pBelongData;
extern int g_belongCount;

void Initialize(const void* data, int count) {
    g_pBelongData = (void*)data;
    g_belongCount = count;
}
} // namespace Belong
