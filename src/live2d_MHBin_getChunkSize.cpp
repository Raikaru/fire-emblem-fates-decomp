#include "live2d_MHBin.h"

// Retail symbol: live2d::MHBin::getChunkSize(unsigned int)
unsigned int live2d::MHBin::getChunkSize(unsigned int fallback) {
    return chunkSize ? chunkSize : fallback + 4;
}
