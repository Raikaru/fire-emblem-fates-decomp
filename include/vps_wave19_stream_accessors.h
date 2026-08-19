#ifndef FATES_VPS_WAVE19_STREAM_ACCESSORS_H
#define FATES_VPS_WAVE19_STREAM_ACCESSORS_H

struct Stream {
    void WriteByte(unsigned char value);
    void WriteLong(unsigned int value);
    void WriteBlock(const void *data, unsigned int size);
};

#pragma Otime

struct Color8 {
    unsigned char value[4];
};

template <class T>
struct VariableSizeDataManager {
    unsigned char pad0[4];
    unsigned int value;
    int count;
    T *data;

    void Serialize(Stream *stream) const __attribute__((noinline,used));
};

#endif
