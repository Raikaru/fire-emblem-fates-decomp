#ifndef FATES_LIVE2D_MH_PAGE_HEADER_TMP_H
#define FATES_LIVE2D_MH_PAGE_HEADER_TMP_H

namespace live2d {
struct MHPageHeaderTmp {
    unsigned char padding[0x18];
    int stride;

    void *getPtr(int index) __attribute__((noinline,used));
};
}

#endif
