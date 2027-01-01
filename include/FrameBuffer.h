#ifndef FATES_FRAME_BUFFER_H
#define FATES_FRAME_BUFFER_H

#pragma Otime

struct FrameBuffer {
    unsigned char pad[4];
    void *depthBufferAddress;
    static void *GetDepthBufferAddress(void) __attribute__((noinline,used));
};

extern FrameBuffer g_FrameBuffer;

#endif
