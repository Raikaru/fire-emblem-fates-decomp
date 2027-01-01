#include "FrameBuffer.h"

// Retail symbol: FrameBuffer::GetDepthBufferAddress(void)
void *FrameBuffer::GetDepthBufferAddress(void) {
    return g_FrameBuffer.depthBufferAddress;
}
