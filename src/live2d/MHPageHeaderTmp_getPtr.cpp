#include "live2d_MHPageHeaderTmp.h"

// Retail symbol: live2d::MHPageHeaderTmp::getPtr(int)
void *live2d::MHPageHeaderTmp::getPtr(int index) {
    char *base = reinterpret_cast<char *>(this);
    base += 0x18;
    int pageStride = *reinterpret_cast<int *>(base);
    base += 0x28;
    return base + index * pageStride;
}
