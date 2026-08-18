#ifndef FATES_LIVE2D_BYTE_BUFFER_H
#define FATES_LIVE2D_BYTE_BUFFER_H

namespace live2d {
struct ByteBuffer {
    unsigned char padding[8];
    int position;

    void rollback(int size) __attribute__((noinline,used));
};
}

#endif
