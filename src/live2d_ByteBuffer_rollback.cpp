#include "live2d_ByteBuffer.h"

// Retail symbol: live2d::ByteBuffer::rollback(int)
void live2d::ByteBuffer::rollback(int size) {
    position -= size;
}
