#ifndef FATES_VPS_WAVE38_LINK_BIT_ARRAY_H
#define FATES_VPS_WAVE38_LINK_BIT_ARRAY_H

struct Stream {
    void ReadBlock(void *, unsigned int) __attribute__((noinline));
};

struct LinkBitArray256 {
    void Deserialize(Stream *) __attribute__((noinline,used));
};

struct LinkBitArray512 {
    void Deserialize(Stream *) __attribute__((noinline,used));
};

#endif
