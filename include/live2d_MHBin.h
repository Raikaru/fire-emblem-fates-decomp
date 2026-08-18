#ifndef FATES_LIVE2D_MH_BIN_H
#define FATES_LIVE2D_MH_BIN_H

namespace live2d {
struct MHBin {
    unsigned int chunkSize;

    unsigned int getChunkSize(unsigned int fallback) __attribute__((noinline,used));
};
}

#endif
