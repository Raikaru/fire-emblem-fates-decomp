#ifndef FATES_VERTEX_BUFFER_H
#define FATES_VERTEX_BUFFER_H

struct VertexBufferData {
    unsigned char padding[4];
    void *address;
    unsigned char padding2[0x0c];
    unsigned int size;
};

struct VertexBuffer {
    unsigned char padding[0x0c];
    VertexBufferData *data;

    void *GetAddress(void) const __attribute__((noinline,used));
    unsigned int GetSize(void) const __attribute__((noinline,used));
};

#endif
